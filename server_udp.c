#include<stdio.h>
#include<sys/socket.h>
#include<arpa/inet.h>
#include<unistd.h>

int main()
{
    int s,n;
    char msg[100];
    struct sockaddr_in server,client;
    socklen_t len;

    s = socket(AF_INET,SOCK_DGRAM,0);

    server.sin_family = AF_INET;
    server.sin_port = htons(8080);
    server.sin_addr.s_addr = INADDR_ANY;

    bind(s,(struct sockaddr*)&server,sizeof(server));

    len = sizeof(client);

    n = recvfrom(s,msg,100,0,(struct sockaddr*)&client,&len);

    msg[n]='\0';

    printf("Message: %s\n",msg);

    close(s);
}
