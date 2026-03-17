#include<iostream>
using namespace std;

class Base
{
	protected:
		int x;
	public:
		  virtual void fun()=0;
		  Base(int i)
		  {
			  x=i;
		  }
};
class Sub:public Base
{
	int y;
	public:
	Sub(int i,int j):Base(j)
	{
		y=i;
	}
	void fun()
	{
		cout<<"X="<<x<<"\nY="<<y<<endl;
	}
};
int main()
{
	Sub s(69,70);
	s.fun();
	return 0;
}
