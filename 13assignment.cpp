#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Student
{
public:
    string name;
    string enrollment;
    string branch;

    void getData()
    {
        cout << "Enter student name: ";
        getline(cin, name);
        cout << "Enter enrollment number: ";
        getline(cin, enrollment);
        cout << "Enter branch: ";
        getline(cin, branch);
    }

    void writeToFile()
    {
        ofstream file("student.txt");
        file << "Name: " << name << endl;
        file << "Enrollment Number: " << enrollment << endl;
        file << "Branch: " << branch << endl;
        file.close();
        cout << "\nStudent information saved in file successfully." << endl;
    }

    void readFromFile()
    {
        ifstream file("student.txt");
        string line;
        cout << "\n--- Student Information from File ---" << endl;
        while (getline(file, line))
        {
            cout << line << endl;
        }
        file.close();
    }
};

int main()
{
    Student s1;
    s1.getData();
    s1.writeToFile();
    s1.readFromFile();
    return 0;
}