// function template with multiple template


#include<iostream>
using namespace std;

template <class t1, class t2>

float multiply(t1 a,t2 b)
{
	return a*b;
}

int main()
{
	int x;
	float i;

	cout<<"enter the two number:"<<endl;
	cin>>x>>i;

	cout<<"multiplication:"<<multiply(x,i)<<endl;
	return 0;
}
