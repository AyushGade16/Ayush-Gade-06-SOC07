//Write a program to demonstrate function overloading using calculator class

#include<iostream>
using namespace std;

class Calculator
{
public:
		float Sub(float p, float q)
		{
			return p-q;
		}

		float Sub(float p, float q, float r)
		{
			return p-q-r;
		}
		float Sub(float p, float q, float r, float s)
		{
			return p-q-r-s;
		}
};

int main()
{
	Calculator c;

	cout<<"Subtraction is : "<<c.Sub(2,3,4)<<"\n";
return 0;
}
