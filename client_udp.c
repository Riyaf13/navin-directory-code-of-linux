#include<stdio.h>
#include<sys/socket.h>
#include<arpa/inet.h>
#include<unistd.h>
#include<string.h>

int main()
{
    int s;
    struct sockaddr_in server;

    char msg[]="Hello UDP";

    s = socket(AF_INET,SOCK_DGRAM,0);

    server.sin_family = AF_INET;
    server.sin_port = htons(8080);
    server.sin_addr.s_addr = inet_addr("127.0.0.1");

    sendto(s,msg,strlen(msg),0,(struct sockaddr*)&server,sizeof(server));

    close(s);
}
