#include<iostream>
using namespace std;

class shape
{
	public:
		virtual void draw()=0;  // pure virtual function

};

class circle:public shape
{
	public:
		void draw()
		{
			cout<<"drawing circle"<<endl;
		}
};

class square:public shape
{
	public:
		void draw()
		{
			cout<<"drawing square"<<endl;
		}
};

int main()
{
	circle c;
	square s;

	c.draw();
	s.draw();
}


