#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
    int empId;
    string empName;

public:
    // Constructor - displays message when an employee record is created
    Employee(int id, string name) {
        empId = id;
        empName = name;
        cout << "Employee record created: ID = " << empId 
             << ", Name = " << empName << endl;
    }

    void processRecruitmentData() {
        cout << "Processing recruitment data for Employee ID = " << empId << endl;
    }

    // Destructor - automatically called when the object goes out of scope
    ~Employee() {
        cout << "Employee record removed from memory: ID = " << empId 
             << ", Name = " << empName << endl;
    }
};

int main() {
    {
        // Temporary employee object created for processing
        Employee emp(101, "Rahul Sharma");
        emp.processRecruitmentData();

        // Object goes out of scope at the end of this block
    } 
    // Destructor is automatically invoked here

    cout << "Recruitment processing completed." << endl;
    return 0;
}