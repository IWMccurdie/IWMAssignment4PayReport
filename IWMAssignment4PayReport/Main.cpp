#include <conio.h>
#include <iostream>

using namespace std;

struct Employee {
    int ID = 0;
    string FirstName;
    string LastName;
    float HoursWorked = 0;
    float HourlyRate = 0;
};

Employee* GetEmployeeInfo(int i)
{
    Employee* employee = new Employee;
    cout << "Enter the ID for Employee " << i + 1 << ": ";
    cin >> employee->ID;
    cout << "Enter the First Name for Employee " << i + 1 << ": ";
    cin >> employee->FirstName;
    cout << "Enter the Last Name for Employee " << i + 1 << ": ";
    cin >> employee->LastName;
    cout << "Enter the Hours Worked for Employee " << i + 1 << ": ";
    cin >> employee->HoursWorked;
    cout << "Enter the Hourly Rate for Employee " << i + 1 << ": ";
    cin >> employee->HourlyRate;
    cout << "\n";
    return employee;
}

void PrintEmployees(Employee* employees, int number)
{
    for (int i = 0; i < number; i++)
    {
        cout << employees[i].ID << ". " 
            << employees[i].FirstName 
            << " " << employees[i].LastName << ": " 
            << employees[i].HoursWorked * employees[i].HourlyRate 
            << "\n";
    }
}

float CalculateTotalPay(Employee* employees, int number)
{
    float totalPay = 0;
    for (int i = 0; i < number; i++)
    {
        float employeePay = employees[i].HoursWorked * employees[i].HourlyRate;
        totalPay += employeePay;
    }
    return totalPay;
}

int main()
{
    int number = 0;
    cout << "Enter the number of employees to process: ";
    cin >> number;
    cout << "\n";

    Employee* employees = new Employee[number];

    for (int i = 0; i < number; i++)
    {
        employees[i] = *GetEmployeeInfo(i);
    }

    PrintEmployees(employees, number);
    int totalPay = CalculateTotalPay(employees, number);
    cout <<"\nPay Report\n" << "---------------\n\n" << "Total Pay: " << totalPay;


	(void)_getch();
	return 0;
}