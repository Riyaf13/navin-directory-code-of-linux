/*Design a system using abstract class:

Vehicle

Functions:

start()
stop()
fuelType()

Derived classes:

Car

Bike

Truck*/

#include<iostream>
using namespace std;

class Vehicle
{
	public:
		virtual void start()=0;
		virtual void stop()=0;
		virtual void fuelType()=0;
};

class Car:public Vehicle
{
	public:
		void start()
		{
			cout<<"start without keys"<<endl;
		}
		void stop()
		{
			cout<<"the car has the feature of stop while any object detected"<<endl;
		}
		void fuelType()
		{
			cout<<"fueltype of car is disel"<<endl;
		}
};
class Bike:public Vehicle
{
	public:
		void start()
		{
			cout<<"start without kick"<<endl;
		}
		void stop()
		{
			cout<<"stop by instances break"<<endl;
		}
		void fuelType()
		{
			cout<<"fueltype of bike is petrol"<<endl;
		}
};

class Truck:public Vehicle
{
	public:
		void start()
		{
			cout<<"start without loud sound"<<endl;
		}
		void stop()
		{
			cout<<"stop with harsh break"<<endl;
		}
		void fuelType()
		{
			cout<<"fueltpe of truck is disel"<<endl;
		}
};

int main()
{
	Vehicle *v;
	Car c;
	Bike b;
	Truck t;

	v=&c;
	v->stop();
	v->fuelType();
	v->start();

	b.stop();
	b.fuelType();
	b.start();

	t.stop();
	t.start();
	t.fuelType();
}

