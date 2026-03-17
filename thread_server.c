#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <arpa/inet.h>
#include <sys/socket.h>

int main() {
    int server_socket = socket(AF_INET, SOCK_STREAM, 0);
    printf("Server socket created\n");
    
    struct sockaddr_in server_addr;
    server_addr.sin_family = AF_INET;
    server_addr.sin_addr.s_addr = INADDR_ANY;  // Accept from any IP
    server_addr.sin_port = htons(5000);         // Port 5000
    
    bind(server_socket,(struct sockaddr *)&server_addr, sizeof(server_addr));
    printf("Server listening on port 5000\n");
    
    listen(server_socket, 1);  // 1 = accept 1 connection at a time
    printf("Waiting for client...\n");
    
    struct sockaddr_in client_addr;
    int client_addr_size = sizeof(client_addr);
    int client_socket = accept(server_socket,(struct sockaddr *)&client_addr,&client_addr_size);
    printf("Client connected!\n");
    
    char buffer[100];
    recv(client_socket, buffer, sizeof(buffer), 0);
    printf("Client said: %s\n", buffer);
    
    char *reply = "Hello from Server!";
    send(client_socket, reply, strlen(reply), 0);
    printf("Reply sent to client\n");
    
    close(client_socket);
    close(server_socket);
    printf("Server closed\n");
    
    return 0;
}
