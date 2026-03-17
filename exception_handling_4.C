//Multiple Throw Statement

#include<iostream>
using namespace std;
int main()
{
	int a[10],b,n;
	cout<<"enter total elements for array";
	cin>>n;

	try
	{
		if(n==11)
		{
			throw n;
		}
		if(n==12)
		{
			throw n;
		}
		if(n>12)
		{
			throw 's';
		}
		cout<<"Array size accepted"<<endl;
	}
	catch(float f)
	{
		cout<<"limit crosses"<<endl;
	}
	catch(int e)
	{
		cout<<"Maximum size of array can be 10"<<endl;
	}
	catch(char c)
	{
		cout<<"something not right"<<endl;
	}
}


