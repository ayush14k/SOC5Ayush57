#include<iostream>
using namespace std;

template <class T>
T getmin(T a,T b)
{
if(a<b)
 {
  return a;
 }
else
 {
  return b;
 }
}


template <class T>
T getmax(T a,T b)
{
if(a>b)
 {
  return a;
 }
else
 {
  return b;
 }
}


template <class T>
void swapnum(T &a,T &b)
{
 T temp=a;
 a=b;
 b=temp;
}


int main()
{
 int a=1;
 int b=5;
 cout<< "Minimum : " << getmin(a,b) << endl;
 cout<< "Maximum : " << getmax(a,b) << endl;
 swapnum(a,b);
 cout<< "Swapped: " << "a = " << a << "," << "b = " << b << endl;

 float x=1.1;
 float y=5.5;
 cout<< "Minimum : " << getmin(x,y) << endl;
 cout<< "Maximum : " << getmax(x,y) << endl;
 swapnum(x,y);
 cout<< "Swapped: " << "a = " << x << "," << "b = " << y << endl;

 return 0;
}
