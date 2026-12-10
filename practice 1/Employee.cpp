#include <iostream>
using namespace std;

class Employee
{
private:
    int employeeId;
    float salary;
    char grade;
    bool active;

public:
    // Setters
    void setEmployeeId(int id)
    {
        if (id > 0)
            employeeId = id;
        else
            cout << "Invalid Employee ID! Enter a positive ID.\n";
    }

    void setSalary(float s)
    {
        if (s > 0)
            salary = s;
        else
            cout << "Invalid Salary! Salary must be greater than 0.\n";
    }

    void setGrade(char g)
    {
        if (g == 'A' || g == 'B' || g == 'C')
            grade = g;
        else
            cout << "Invalid Grade! Enter A, B, or C.\n";
    }

    void setActive(bool a)
    {
        active = a;
    }

    // Getters
    int getEmployeeId()
    {
        return employeeId;
    }

    float getSalary()
    {
        return salary;
    }

    char getGrade()
    {
        return grade;
    }

    bool getActive()
    {
        return active;
    }

    // Display employee details
    void displayEmployee()
    {
        cout << "\n----- Employee Details -----\n";
        cout << "Employee ID: " << employeeId << endl;
        cout << "Salary: " << salary << endl;
        cout << "Grade: " << grade << endl;

        if (active == true)
            cout << "Active: Yes\n";
        else
            cout << "Active: No\n";
    }

    // Check bonus eligibility
    bool isEligibleForBonus()
    {
        if (salary >= 50000 && active == true)
            return true;
        else
            return false;
    }
};

int main()
{
    Employee e;

    int id;
    float salary;
    char grade;
    bool active;

    // Input employee ID
    do
    {
        cout << "Enter Employee ID: ";
        cin >> id;

        if (id <= 0)
            cout << "Invalid ID! Try again.\n";

    } while (id <= 0);

    e.setEmployeeId(id);

    // Input salary
    do
    {
        cout << "Enter Salary: ";
        cin >> salary;

        if (salary <= 0)
            cout << "Invalid Salary! Try again.\n";

    } while (salary <= 0);

    e.setSalary(salary);

    // Input grade
    do
    {
        cout << "Enter Grade (A/B/C): ";
        cin >> grade;

        if (grade != 'A' && grade != 'B' && grade != 'C')
            cout << "Invalid Grade! Try again.\n";

    } while (grade != 'A' && grade != 'B' && grade != 'C');

    e.setGrade(grade);

    // Input active status
    cout << "Is Employee Active? (1 = Yes, 0 = No): ";
    cin >> active;

    e.setActive(active);

    // Display employee details
    e.displayEmployee();

    // Check bonus eligibility
    if (e.isEligibleForBonus())
        cout << "\nEmployee is eligible for bonus.\n";
    else
        cout << "\nEmployee is not eligible for bonus.\n";

    // Direct access to private member (not allowed)
    // cout << e.employeeId;

    // Expected compiler error:
    // error: 'int Employee::employeeId' is private within this context

    return 0;
}
