#include<stdio.h>
#include<pthread.h>

void *thread_function(void *arg)
{
	printf("hello world\n");

	return NULL;
}
int main()
{
	pthread_t thread;
	printf("main start\n");

	pthread_create(&thread,NULL,thread_function,NULL);

	printf("thread created\n");

	pthread_join(thread,NULL);

	printf("thread finished\n");

	return 0;
}
