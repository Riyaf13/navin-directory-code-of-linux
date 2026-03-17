#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>
#include <sys/socket.h>

int main() {
    int client_socket = socket(AF_INET, SOCK_STREAM, 0);
    printf("Client socket created\n");
    
    struct sockaddr_in server_addr;
    server_addr.sin_family = AF_INET;
    server_addr.sin_port = htons(5000);           // Server port
    server_addr.sin_addr.s_addr = inet_addr("127.0.0.1");  // Server IP (localhost)
    
    connect(client_socket, (struct sockaddr *)&server_addr, sizeof(server_addr));
    printf("Connected to server!\n");
    
    char *message = "Hello from Client!";
    send(client_socket, message, strlen(message), 0);
    printf("Message sent to server\n");
    
    char buffer[100];
    recv(client_socket, buffer, sizeof(buffer), 0);
    printf("Server said: %s\n", buffer);
    
    close(client_socket);
    printf("Client closed\n");
    
    return 0;
}
