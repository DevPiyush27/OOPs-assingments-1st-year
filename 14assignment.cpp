#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Employee
{
public:
    int id;
    string name;
    string department;
    float salary;

    void getData()
    {
        cout << "Enter employee ID: ";
        cin >> id;
        cin.ignore();
        cout << "Enter employee name: ";
        getline(cin, name);
        cout << "Enter department: ";
        getline(cin, department);
        cout << "Enter salary: ";
        cin >> salary;
    }

    void writeToFile()
    {
        ofstream file("employee.txt", ios::app);
        file << "Employee ID: " << id << endl;
        file << "Name: " << name << endl;
        file << "Department: " << department << endl;
        file << "Salary: " << salary << endl;
        file << "--------------------------" << endl;
        file.close();
        cout << "\nEmployee details saved in file successfully." << endl;
    }

    void readFromFile()
    {
        ifstream file("employee.txt");
        string line;
        cout << "\n--- Employee Details from File ---" << endl;
        while (getline(file, line))
        {
            cout << line << endl;
        }
        file.close();
    }
};

int main()
{
    Employee e1;
    e1.getData();
    e1.writeToFile();
    e1.readFromFile();
    return 0;
}