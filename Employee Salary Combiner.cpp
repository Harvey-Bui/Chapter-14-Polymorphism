#include <iostream>
using namespace std;

class EmployeeSalary
{
private:
    float salary;

public:
    void setSalary(float salary_value)
    {
        salary = salary_value;
    }

    float getSalary()
    {
        return salary;
    }

    EmployeeSalary operator+(EmployeeSalary second_employee)
    {
        EmployeeSalary result_employee;
        result_employee.salary = salary + second_employee.salary;
        return result_employee;
    }

    bool operator>(EmployeeSalary second_employee)
    {
        if (salary > second_employee.salary)
        {
            return true;
        }
        else
        {
            return false;
        }
    }
};

int main()
{
    EmployeeSalary em1;
    EmployeeSalary em2;
    EmployeeSalary total_salary;

    float salary1, salary2;

    cout << "Enter salary for employee 1 and 2 respectively: ";
    cin >> salary1 >> salary2;

    cout << endl;

    em1.setSalary(salary1);
    em2.setSalary(salary2);
    total_salary = em1 + em2;

    cout << "Total salary: " << total_salary.getSalary() << endl;

    if (em1 > em2)
    {
        cout << "Employee 1 makes more.\n";
    }
    else
    {
        cout << "Employee 2 makes more.\n";
    }

    return 0;

}

