#include<iostream>
using namespace std;
class equality
{
	int a;
	public:

	void get_data()
	{
		cout<<"enter two numbers";
		cin>>a;
	}
	int operator==(equality e)
	{
		if(a==e.a)
		{
			return 1;
		}
		else
		{
			return 0;
		}
	}
};

int main()
{
	equality e1,e2;
	e1.get_data();
	e2.get_data();

	if(e1==e2)
	{
		cout<<"objects are equal\n"<<endl;
	}
	else
	{
		cout<<"objects are not equal\n"<<endl;
	}
	return 0;
}

