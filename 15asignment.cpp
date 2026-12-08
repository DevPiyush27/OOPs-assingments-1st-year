#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    // ios::out mode - create and write to a new file
    ofstream file1("document.txt", ios::out);
    file1 << "Name: PIYUSH PATIL" << endl;
    file1 << "Enrollment Number: ADT26SAIB0120" << endl;
    file1 << "Class: SOAI-2 (Batch-2)" << endl;
    file1.close();
    cout << "File created and data written using ios::out mode." << endl;

    // ios::app mode - append data to the existing file
    ofstream file2("document.txt", ios::app);
    file2 << "Subject: Object Oriented Programming" << endl;
    file2 << "Topic: File Handling" << endl;
    file2.close();
    cout << "Data appended using ios::app mode." << endl;

    // ios::in mode - read data from the file
    ifstream file3("document.txt", ios::in);
    string line;
    cout << "\n--- Contents of File (ios::in mode) ---" << endl;
    while (getline(file3, line))
    {
        cout << line << endl;
    }
    file3.close();

    return 0;
}