// PROYEK/03_Advanced_-_HTTP_Server_Sederhana/server.cpp

#include <iostream>
#include <string>
#include <vector>
#include <map>
#include <fstream>
#include <sstream>
#include <thread> // Untuk multithreading (opsional)

// --- Platform-specific headers and definitions ---
#ifdef _WIN32
    #include <winsock2.h>
    #include <ws2tcpip.h>
    #pragma comment(lib, "Ws2_32.lib")
    using socklen_t = int;
#else
    #include <sys/socket.h>
    #include <netinet/in.h>
    #include <arpa/inet.h>
    #include <unistd.h>
    #include <cstring> // Untuk memset
    #define INVALID_SOCKET -1
    #define SOCKET_ERROR -1
    #define closesocket close
#endif

const int PORT = 8080;
const int BUFFER_SIZE = 4096;
const std::string WEB_ROOT = "public"; // Direktori tempat file statis disimpan

// --- Helper Functions for Platform Compatibility ---
#ifdef _WIN32
void init_winsock() {
    WSADATA wsaData;
    int iResult = WSAStartup(MAKEWORD(2,2), &wsaData);
    if (iResult != 0) {
        std::cerr << "WSAStartup failed: " << iResult << std::endl;
        exit(1);
    }
}

void cleanup_winsock() {
    WSACleanup();
}
#else
void init_winsock() { /* Do nothing on non-Windows */ }
void cleanup_winsock() { /* Do nothing on non-Windows */ }
#endif

// --- Function to get MIME type based on file extension ---
std::string get_mime_type(const std::string& file_path) {
    size_t dot_pos = file_path.find_last_of('.');
    if (dot_pos == std::string::npos) {
        return "application/octet-stream"; // Default for unknown types
    }
    std::string ext = file_path.substr(dot_pos);
    if (ext == ".html" || ext == ".htm") return "text/html";
    if (ext == ".css") return "text/css";
    if (ext == ".js") return "application/javascript";
    if (ext == ".json") return "application/json";
    if (ext == ".jpg" || ext == ".jpeg") return "image/jpeg";
    if (ext == ".png") return "image/png";
    if (ext == ".gif") return "image/gif";
    if (ext == ".ico") return "image/x-icon";
    if (ext == ".pdf") return "application/pdf";
    return "application/octet-stream";
}

// --- Function to handle a single client connection ---
void handle_client(SOCKET client_socket) {
    char buffer[BUFFER_SIZE];
    std::string request_str;
    int bytes_received;

    // Receive request from client
    bytes_received = recv(client_socket, buffer, BUFFER_SIZE - 1, 0);
    if (bytes_received == SOCKET_ERROR) {
        std::cerr << "recv failed" << std::endl;
        closesocket(client_socket);
        return;
    }
    if (bytes_received == 0) {
        std::cout << "Client disconnected" << std::endl;
        closesocket(client_socket);
        return;
    }

    buffer[bytes_received] = '\0'; // Null-terminate the received data
    request_str = buffer;

    // Basic request parsing (GET method only)
    std::string method, path, http_version;
    std::istringstream iss(request_str);
    iss >> method >> path >> http_version;

    std::cout << "Received request: " << method << " " << path << std::endl;

    std::string response_header;
    std::string response_body;

    if (method == "GET") {
        // Map / to /index.html
        if (path == "/") {
            path = "/index.html";
        }

        std::string full_path = WEB_ROOT + path;
        std::ifstream file(full_path, std::ios::binary);

        if (file.is_open()) {
            std::stringstream ss_body;
            ss_body << file.rdbuf();
            response_body = ss_body.str();
            file.close();

            response_header = "HTTP/1.1 200 OK\r\n";
            response_header += "Content-Type: " + get_mime_type(full_path) + "\r\n";
            response_header += "Content-Length: " + std::to_string(response_body.length()) + "\r\n";
            response_header += "Connection: close\r\n";
            response_header += "\r\n";
        } else {
            // File not found (404)
            response_header = "HTTP/1.1 404 Not Found\r\n";
            response_header += "Content-Type: text/html\r\n";
            response_body = "<html><body><h1>404 Not Found</h1></body></html>";
            response_header += "Content-Length: " + std::to_string(response_body.length()) + "\r\n";
            response_header += "Connection: close\r\n";
            response_header += "\r\n";
        }
    } else {
        // Method not allowed (405) or Bad Request (400)
        response_header = "HTTP/1.1 400 Bad Request\r\n";
        response_header += "Content-Type: text/html\r\n";
        response_body = "<html><body><h1>400 Bad Request</h1></body></html>";
        response_header += "Content-Length: " + std::to_string(response_body.length()) + "\r\n";
        response_header += "Connection: close\r\n";
        response_header += "\r\n";
    }

    // Send response header
    send(client_socket, response_header.c_str(), response_header.length(), 0);
    // Send response body
    send(client_socket, response_body.c_str(), response_body.length(), 0);

    closesocket(client_socket);
}

int main() {
    init_winsock();

    SOCKET server_socket = INVALID_SOCKET;
    struct sockaddr_in server_addr;

    // 1. Create socket
    server_socket = socket(AF_INET, SOCK_STREAM, IPPROTO_TCP);
    if (server_socket == INVALID_SOCKET) {
        std::cerr << "Error creating socket" << std::endl;
        cleanup_winsock();
        return 1;
    }

    // Set up server address structure
    server_addr.sin_family = AF_INET;
    server_addr.sin_port = htons(PORT);
    server_addr.sin_addr.s_addr = INADDR_ANY; // Listen on all available interfaces

    // 2. Bind socket
    if (bind(server_socket, (struct sockaddr*)&server_addr, sizeof(server_addr)) == SOCKET_ERROR) {
        std::cerr << "Bind failed" << std::endl;
        closesocket(server_socket);
        cleanup_winsock();
        return 1;
    }

    // 3. Listen for incoming connections
    if (listen(server_socket, SOMAXCONN) == SOCKET_ERROR) {
        std::cerr << "Listen failed" << std::endl;
        closesocket(server_socket);
        cleanup_winsock();
        return 1;
    }

    std::cout << "Server listening on port " << PORT << "..." << std::endl;
    std::cout << "Serving files from: " << WEB_ROOT << std::endl;

    // 4. Accept client connections in a loop
    while (true) {
        SOCKET client_socket = INVALID_SOCKET;
        struct sockaddr_in client_addr;
        socklen_t client_addr_len = sizeof(client_addr);

        client_socket = accept(server_socket, (struct sockaddr*)&client_addr, &client_addr_len);
        if (client_socket == INVALID_SOCKET) {
            std::cerr << "Accept failed" << std::endl;
            continue;
        }

        char client_ip[INET_ADDRSTRLEN];
        inet_ntop(AF_INET, &(client_addr.sin_addr), client_ip, INET_ADDRSTRLEN);
        std::cout << "Accepted connection from " << client_ip << ":" << ntohs(client_addr.sin_port) << std::endl;

        // Handle client in a new thread (optional, but good for concurrency)
        // For simplicity, this example is single-threaded. Uncomment the line below
        // and comment out the direct call to handle_client for multithreaded version.
        // std::thread(handle_client, client_socket).detach();
        handle_client(client_socket); // Single-threaded handling
    }

    closesocket(server_socket);
    cleanup_winsock();
    return 0;
}