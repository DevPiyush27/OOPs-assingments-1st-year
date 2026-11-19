#include<iostream>
using namespace std;

class person
{
public:
    string name;
    int age;
    string contact;
    
    void display()
    {
        cout<<"Name: "<<name<<"\n";
        cout<<"Age: "<<age<<"\n";
        cout<<"Contact: "<<contact<<"\n";
    }
};

class student:public person
{
public:
    long long rollno;
    string branch;
    
    void display_student()
    {
        display(); 
        cout<<"Roll No: "<<rollno<<"\n";
        cout<<"Branch: "<<branch<<"\n";
    }
};

int main()
{
    student s1;
    s1.name="joginder";
    s1.age=19;
    s1.contact="joginderbhai@email.com";
    s1.rollno=199;
    s1.branch="AI & ML"; 
    
    s1.display_student();
    
    return 0;
}