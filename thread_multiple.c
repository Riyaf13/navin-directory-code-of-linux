#include<stdio.h>
#include<pthread.h>
#include<unistd.h>
 void *handle_client(void *arg)
{
	int client_id= *(int *)arg;
	printf("thread %d: client %d connected \n",client_id,client_id);

	sleep(2);

	printf("thread %d: client %d done\n",client_id,client_id);

	return NULL;
}

int main()
{
	pthread_t thread1,thread2,thread3;

	int client1=1;
	int client2=2;
	int client3=3;

	printf("server:starting\n");
	
	pthread_create(&thread1,NULL,handle_client,&client1);

	pthread_create(&thread2,NULL,handle_client,&client2);

	pthread_create(&thread3,NULL,handle_client,&client3);

	printf("all clients are connected\n");

	pthread_join(thread1,NULL);
	pthread_join(thread2,NULL);
	pthread_join(thread3,NULL);

	printf("all clients done\n");

	return 0;
	
}
