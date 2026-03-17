#include<iostream>
using namespace std ;
class demo
{
	public:
		int x;
		void show()
		{
			cout<<"value of x:"<<x;
		}
};
int main()
{
	demo o;
	o.x=5;
	o.show();
}
