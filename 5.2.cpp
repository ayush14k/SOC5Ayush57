#include<iostream>
using namespace std;

template<class T>
class Calculator
{

T a,b;

public:

void Accept()
{
	cout<<"Enter first number: ";
	cin>>a;
	cout<<"Enter second number: ";
	cin>>b;
}

T add()
{
	return a+b;
}

T largenum()
{
 if (a>b)
{
 return a;
}

else
{
return b;
}
}

void display()
{
cout<<"Addition: "<< add() << endl;
cout<<"Larger Value: "<< largenum() << endl;
}
};

int main()
{
Calculator<int>c1;
c1.Accept();
cout<<"----For Integer----"<<endl;
c1.display();

Calculator<float>c2;
c2.Accept();
cout<<"----For Float----"<<endl;
c2.display();
return 0;
}
