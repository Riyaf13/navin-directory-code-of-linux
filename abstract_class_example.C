/*Question 1

Write a C++ program using abstract class Shape with a pure virtual function area().

Derived classes:

Circle

Rectangle

Calculate the area of both shapes.*/

#include<iostream>
using namespace std;

class Shape
{
	public:
		virtual void area()=0;
};

class Circle:public Shape
{
	protected:
		int r;
	public:
		Circle(int i)
		{
			r=i;
		}
		void area()
		{
			int result=3.14*r*r;
			cout<<"area of circle="<<result<<endl;
		}
};

class Rectangle:public Shape
{
	protected:
		int l,b;
	public:
		Rectangle(int j,int k)
		{
			l=j;
			b=k;
		}
		void area()
		{
			int result_1=l*b;
			cout<<"area of reactangle="<<result_1<<endl;
		}
};
int main()
{
	Shape *s;

	Circle c(2);
	Rectangle r(5,6);
	
	s=&c;
	s->area();

	s=&r;
	s->area();
}
