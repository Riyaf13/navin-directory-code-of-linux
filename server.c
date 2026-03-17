#include <stdio.h>
#include <sys/socket.h>
#include <arpa/inet.h>
#include <unistd.h>

int main()
{
    int s, client;
    struct sockaddr_in server;
    char msg[100];  // buffer to store 

    s = socket(AF_INET, SOCK_STREAM, 0); //create a socket

    server.sin_family = AF_INET; //ipv4
    server.sin_port = htons(8080);  //port no alternate HTTP/testing
    server.sin_addr.s_addr = INADDR_ANY;  //any

    bind(s,(struct sockaddr*)&server,sizeof(server));

    listen(s,1);

    client = accept(s,NULL,NULL);  

    int n=recv(client,msg,100,0);
    msg[n]='\0';

    printf("Client says: %s\n",msg);

    sleep(60);

    close(client);
    close(s);

}
