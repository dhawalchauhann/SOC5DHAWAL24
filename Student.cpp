#include<iostream>
#include<string>
using namespace std;
class Student{
public:
string name;
int roll;
float marks;

void accept()
{
cout<<"Enter your name"<<endl;
cin.ignore();
getline(cin,name);
cout<<"Enter your roll number"<<endl;
cin>>roll;
cout<<"Enter your marks"<<endl;
cin>>marks;
}

void result()
{
if(marks>=40)
{
cout<<"\n Congratulations! You have passed"<<endl;
}
else
{
cout<<"Try harder next year"<<endl;
}
}

void display()
{
cout<<"\n*****RESULT DECLARATION*****"<<endl;
cout<<"Name: "<<name<<endl;
cout<<"Roll Number: "<<roll<<endl;
cout<<"Marks: "<<marks<<endl;
result();
}
};

int main()
{
Student obj;
obj.accept();
obj.display();
return 0;
}

