#include <stdio.h>
#include <sys/socket.h>
#include <arpa/inet.h>
#include <unistd.h>
#include <string.h>

int main()
{
    int s;
    struct sockaddr_in server;
    char msg[] = "Hello Server";   //mess

    s = socket(AF_INET, SOCK_STREAM, 0);  //create socket

    server.sin_family = AF_INET;  //ipv4
    server.sin_port = htons(8080); //port no 
    inet_pton(AF_INET,"127.0.0.1",&server.sin_addr);  //convert ip adddress in text from into binary form so the computer can use it 

    connect(s,(struct sockaddr*)&server,sizeof(server));  //connect the client to server 

    send(s,msg,strlen(msg),0);  // send the data to through the socket 

    close(s);
}
