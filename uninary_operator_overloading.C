#include<iostream>
#include<stdio.h>
using namespace std;

class demo
{
	int x;
	public:
	demo(int x)
	{
		this->x=x;
	}
	void show()
	{
		cout<<"value of x:"<<x<<endl;
	}
	void operator -()
	{
		x=++x;
	}
};
int main()
{
	demo o(20);
	o.show();
	o.operator -();
	printf("\n");
	o.show();
	o.operator -();
	o.show();

}
