#include<stdio.h>
#include<sys/socket.h>
#include<arpa/inet.h>
#include<unistd.h>
int main()
{
	int s;
	struct sockaddr_in server;
	char filename[]="hello.c";

	s=socket(AF_INET,SOCK_STREAM,0);

	server.sin_family=AF_INET;
	server.sin_port=htons(8080);
	inet_pton(AF_INET,"127.0.0.1",&server.sin_addr);

	connect(s,(struct sockaddr*)&server,sizeof(server));

	send(s,filename,100,0);
	close(s);
}

