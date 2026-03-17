#include<iostream>
using namespace std;

class base 
{
	public:
		virtual void show()
		{
			cout<<"Base class function"<<endl;
		}
};

class derived:public base
{
	public:
		void show()
		{
			cout<<"derived class function"<<endl;
		}
};
int main()
{
	base *p;
	derived d;
	p=&d;
	p->show();
}
