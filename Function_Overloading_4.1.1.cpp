#include<iostream>
using namespace std;

class Calculator
{
private:
int num;
public:
int add(int x,int y)
{
	return x+y;
}

float add(float x, float y,float z)
{
	return x+y+z;
}
};

int main()
{
Calculator cal;
cout<<"the addition is:"<<cal.add(3,7)<<endl;
cout<<"the addition is:"<<cal.add(2,3,7)<<endl;
return 0;
}
