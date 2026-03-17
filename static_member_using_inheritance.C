//static member function with base class

#include<iostream>
using namespace std;

class Base
{
public:
    static void show()
    {
        cout << "Static function of Base class";
    }
};

class Derived : public Base
{

};

int main()
{
    Base::show(); // calling using base class
		  
    printf("\n");
    Derived::show();  // calling using derived class
}
