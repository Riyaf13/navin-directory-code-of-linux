//privately inhert the base class to the derived class

#include<iostream>
using namespace std;

class Base
{
	public:
    		static void show()
    	{
        	cout << "Base static function\n";
    	}
};

class Derived : private Base
{
	public:
    		void Show_1()
    	{
        	show();   // allowed inside derived class
    	}
};

int main()
{
    Derived d;
    d.Show_1();      // calling through derived class function
}
