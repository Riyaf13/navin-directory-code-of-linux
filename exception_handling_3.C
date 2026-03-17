//Program uses multiple catch statement

#include<iostream>
using namespace std;
int main()
{
	int a[10],b,n;
	cout<<"enter the elements for array";
	cin>>n;
	try
	{
		if(n>10)
		{
			throw n;
		}
		else
		{
			b=a[2];
		}
	}
	catch(float f)
	{
		cout<<"limit crossed"<<endl;
	}
	catch(int e)
	{
		cout<<"Maximum size of array can be 10"<<endl;
	}
	catch(char c)
	{
		cout<<"Something not right"<<endl;
	}
}

