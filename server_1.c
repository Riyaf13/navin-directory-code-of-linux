#include<stdio.h>
#include<sys/socket.h>
#include<unistd.h>
#include<arpa/inet.h>

int main()
{
	int s;
	char store[1000];
	char filename[100];
	struct sockaddr_in server;

	s=socket(AF_INET,SOCK_STREAM,0);

	server.sin_family=AF_INET;
	server.sin_port=htons(8080);
	server.sin_addr.s_addr=INADDR_ANY;

	bind(s,(struct sockaddr*)&server,sizeof(server));
	listen(s,1);

	int client=accept(s,NULL,NULL);

	int n=recv(client,filename,100,0);
	filename[n]='\0';

	printf("the file name:%s",filename);

	FILE *cp;
	int x,i=0;
	cp=fopen(filename,"r");
	for(;x=getc(cp);)
	{
		if(x==EOF)
		{
			break;
		}
		store[i++]=x;
	}
	store[i]='\0';
	printf("%s\n",store);
	close(client);
	close(s);
}
