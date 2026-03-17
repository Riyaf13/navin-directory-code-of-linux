#include<iostream>
using namespace std;

class Demo
{
	int x;
	public:
	Demo(int x)
	{
		this->x=x;
	}
	friend class Demo_1;
};
class Demo_1
{
	public:
		void show(Demo obj)
		{
			cout<<"value of X="<<obj.x<<endl;
		}
};
int main()
{
	Demo d(10);
	Demo_1 d1;

	d1.show(d);
}
