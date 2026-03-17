#include<iostream>
using namespace std;

int main()
{
	try
	{
		float y=3.14;
		throw y;
	}
	catch(char c)
	{
		cout<<"character exception"<<endl;
	}
	catch(int i)
	{
		cout<<"integer exception"<<endl;
	}
	catch(float f)
	{
		cout<<"float exception"<<endl;
	}
}
