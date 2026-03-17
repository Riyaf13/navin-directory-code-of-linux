#include<iostream>
using namespace std ;

class test
{
	public:
		static int x;  //static variable
		static void display()  // static function
		{
			cout<<"value of x:"<<x;
		}
};
int test ::x=10;
int main()
{
	test::display();  //calling function without object bez function is static 
}
