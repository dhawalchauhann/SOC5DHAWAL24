#include<iostream>
using namespace std;
template <class T>
T max(T &a, T &b)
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
T min(T &x, T &y)
{
if (x<y)
{
return x;
}
else
{
return y;
}
}

template <class T>
T swapval(T &m, T &n)
{
T temp;
temp=m;
m=n;
n=temp;
}


int main()
{
int m=4;
int n=8;
float i= 4.5;
float j= 8.5;
cout<<"The larger number between the two is: "<<max(3,9)<<endl;
cout<<"The larger number between the two is: "<<max(2.7,6.7)<<endl;
cout<<"The smaller number between the two is: "<<min(6,1)<<endl;
cout<<"The smaller number between the two is: "<<min(3.5,1.9)<<endl;
cout<<"Numbers after swapping are: "<<swapval(m,n)<<endl;
cout<<"Numbers after swapping are: "<<swapval(m,n);
return 0;
}

