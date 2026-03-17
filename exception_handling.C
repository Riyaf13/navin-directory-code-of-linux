#include<iostream>
using namespace std;

int main()
{
	int a=10;
	int b=0;   //if not 0 then perform the operation 

	try
	{
		if(b==0)  //it check the error 
		{
			throw "division by zero";  //if error occure then generate the exception of that error 
		}
		cout<<a/b;   //this one 
	}
	catch(const char* msg)   //handle that error then 
	{
		cout<<msg;
	}
	return 0;
}
