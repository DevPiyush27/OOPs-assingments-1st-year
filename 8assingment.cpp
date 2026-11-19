#include<iostream>
using namespace std;

class person
{
public:
    string name;
    int age;
    string contact;
    
    void display_person()
    {
        cout<<"---------------person-----------------"<<"\n";
        cout<<"Name: "<<name<<"\n";
        cout<<"Age: "<<age<<"\n";
        cout<<"Contact: "<<contact<<"\n";
    }
};

class employee:public person
{
public:
    long long IDnumber;
    string section;
    
    void display_employee()
    {
        display_person(); 
        cout<<"---------------employee details-----------------"<<"\n";
        cout<<"Employee Name: "<<name<<"\n";
        cout<<"ID number: "<<IDnumber<<"\n";
        cout<<"Section: "<<section<<"\n";
    }
};

class manager:public employee
{
public:
    int manager_id_special;
    int manager_id_number;
    
    void display_manager()
    {
        display_employee(); 
        cout<<"---------------manager details-----------------"<<"\n";
        cout<<"Manager Name: "<<name<<"\n";
        cout<<"Manager ID Special: "<<manager_id_special<<"\n";
        cout<<"Manager ID Number: "<<manager_id_number<<"\n";
    }
};
int main()
{
  manager m1;
  m1.name="joginder";
  m1.age=19;
  m1.contact="joginderbhai@email.com";
  m1.IDnumber=199;
  m1.section="electronics";
  m1.manager_id_special=1;
  m1.manager_id_number=199;
  m1.display_manager();

    return 0;
}