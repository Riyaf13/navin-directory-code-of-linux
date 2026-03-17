#include<iostream>
using namespace std;

template<class T>
class demo
{
	T x;
	public:
	demo(T a)
	{
		x=a;
	}
	void show()
	{
		cout<<"value of x="<<x<<endl; 
	}
};
int main()
{
	demo <int> d(10);
	demo <float> d1(5.2);

	d.show();
	d1.show();
}

