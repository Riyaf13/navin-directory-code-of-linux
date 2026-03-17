#include<iostream>
using namespace std;

template<class T>
T add(T a,T b)
{
	return a+b;
}
int main()
{
	cout<<add(5,6)<<endl;
	cout<<add(5.5,3.6)<<endl;
}
