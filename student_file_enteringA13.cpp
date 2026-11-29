
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    int roll;
    string name;
    float marks;

    // Writing student records into file
    ofstream file("student.txt", ios::app);

    if (!file)
    {
        cout << "Error opening file!";
        return 1;
    }

    cout << "Enter Roll Number: ";
    cin >> roll;

    cout << "Enter Student Name: ";
    getline(cin >> ws, name);

    cout << "Enter Marks: ";
    cin >> marks;

    file << roll << endl;
    file << name << endl;
    file << marks << endl;

    file.close();

    cout << "\nStudent records saved successfully!" << endl;

    // Reading student records from file
    ifstream readFile("student.txt");

    if (!readFile)
    {
        cout << "Error reading file!";
        return 1;
    }

    cout << "\nStudent Records:" << endl;

    while (readFile >> roll)
    {
        readFile.ignore();
        getline(readFile, name);
        readFile >> marks;

        cout << "\nRoll Number: " << roll;
        cout << "\nName: " << name;
        cout << "\nMarks: " << marks << endl;
    }

    readFile.close();

    return 0;
}
