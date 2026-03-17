#include<iostream>
using namespace std;
int main()
{
	int age;
	cout<<"enter the age:"<<endl;
	cin>>age;

	try
	{
		if(age<18)
		{
			throw age;
		}
		else 
		{
			cout<<"applicable for the election"<<endl;
		}
	}
	catch(int x)
	{
		cout<<"not applicable age less than 18 :\t"<<x<<endl;
	}
	return 0;
}
