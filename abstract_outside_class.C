#include<iostream>
using namespace std;
class Demo
{
	public:
		virtual void show()=0;
};
void Demo::show()
{
	cout<<"defining outside the class"<<endl;
}
class Derived:public Demo
{
	public:
		void show()
		{
			Demo::show();   //calling the base function
			cout<<"derived class function"<<endl;
		}
};
int main()
{
	Derived d;
	d.show();
}
