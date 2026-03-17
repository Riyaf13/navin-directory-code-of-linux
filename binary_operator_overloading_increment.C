#include<iostream>
using namespace std;

class sample
{
	int a;
	public:
	void get_val()
	{
		cout<<"enter the no";
		cin>>a;
	}
	void operator ++(int)
	{
		++a;
	}
	void show()
	{
		cout<<"incremented value="<<a;
	}
};
int main()
{
	sample s;
	s.get_val();
	s++;
	s.show();

	return 0;
}
