#include <iostream>
using namespace std;
class Employee
{
public:
float salary;
 void accept()
{
cout<<"Enter your salary";
}
};

class Manager:public Employee
{
public:
void display()
{
cout<<"The salary is: "<<salary;
}
};

int main()
{
Manager m;
m.accept();
m.display();
return 0;
}
