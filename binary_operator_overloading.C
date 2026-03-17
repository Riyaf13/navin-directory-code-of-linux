#include<iostream>
using namespace std;
class demo
{
	int x;
	public:
	demo(int x)
	{
		this->x=x;
	}
	demo operator + (demo obj)
	{
		demo temp(0);
		temp.x=x+obj.x;
		return temp;
	}
	void show()
	{
		cout<<"value:"<<x<<endl;
	}
};
int main()
{
	demo o(10);
	demo o1(20);

	demo o3=o+o1;
	o3.show();
}
