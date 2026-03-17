#include<iostream>
using namespace std;

class demo
{
	int x;
	public:
	demo(int x)
	{
		this->x=x;
		cout<<"constructor called ,x="<<x<<endl;
	}
	~demo()
	{
		cout<<"destructor called for x,"<<x<<endl;
	}
	friend class B;
};
class B
{
	public:
		void destroy(demo *obj)
		{
			cout<<"class B accessing private value x="<<obj->x<<endl;
			delete obj;  //destructor called
		}
};

int main()
{
	demo *d=new demo(10);
	B b;
	b.destroy(d);
	return 0;
}
