#include<stdio.h>
int main()
{
	int num=121;
	int original=num;
	int i=num%10;
	num=(num-i)/10;
	int j=num%10;
	num=(num-j)/10;
	int k=num%10;
	num=(num-k)/10;

	int number=i*100+j*10+k;

	if(original==number)
	{
		printf("it is palindrome\n");
	}
	else
	{
		printf("it is not palindrome\n");
	}
}
