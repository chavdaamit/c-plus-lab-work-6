#include <iostream>
#include <string>
using namespace std;

class Employee
{
protected:
    int emp_id;
    string emp_name;
    int age;
    double salary;

public:
    virtual ~Employee() {}

    void setEmployee(int id, string n, int a, double s)
    {
        emp_id = id;
        emp_name = n;
        age = a;
        salary = s;
    }

    virtual void display()
    {
        cout << "\nEmployee Details" << endl;
        cout << "ID: " << emp_id << endl;
        cout << "Name: " << emp_name << endl;
        cout << "Age: " << age << endl;
        cout << "Salary: " << salary << endl;
    }
};

class FullTimeEmployee : public Employee
{
    double bonus;

public:
    void setFullTimeEmployee(int id, string n, int a, double s, double b)
    {
        setEmployee(id, n, a, s);
        bonus = b;
    }

    void display() override
    {
        cout << "\n--- Full Time Employee ---";
        Employee::display();
        cout << "Bonus: " << bonus << endl;
    }
};

class PartTimeEmployee : public Employee
{
    float hours;

public:
    void setPartTimeEmployee(int id, string n, int a, double s, float h)
    {
        setEmployee(id, n, a, s);
        hours = h;
    }

    void display() override
    {
        cout << "\n--- Part Time Employee ---";
        Employee::display();
        cout << "Working Hours: " << hours << endl;
    }
};

int main()
{
    const int MAX = 10;
    Employee* employees[MAX];
    int count = 0;
    int choice;

    do
    {
        cout << "\nEmployee Management System\n";
        cout << "1. Add Full Time Employee\n";
        cout << "2. Add Part Time Employee\n";
        cout << "3. Display All Employees\n";
        cout << "4. Delete Employee by Index\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1 && count < MAX)
        {
            int id, age;
            string name;
            double salary, bonus;

            cout << "Enter ID: ";
            cin >> id;
            cin.ignore();

            cout << "Enter Name: ";
            getline(cin, name);

            cout << "Enter Age: ";
            cin >> age;

            cout << "Enter Salary: ";
            cin >> salary;

            cout << "Enter Bonus: ";
            cin >> bonus;

            FullTimeEmployee* f = new FullTimeEmployee();
            f->setFullTimeEmployee(id, name, age, salary, bonus);
            employees[count++] = f;
        }
        else if (choice == 2 && count < MAX)
        {
            int id, age;
            string name;
            double salary;
            float hours;

            cout << "Enter ID: ";
            cin >> id;
            cin.ignore();

            cout << "Enter Name: ";
            getline(cin, name);

            cout << "Enter Age: ";
            cin >> age;

            cout << "Enter Salary: ";
            cin >> salary;

            cout << "Enter Working Hours: ";
            cin >> hours;

            PartTimeEmployee* p = new PartTimeEmployee();
            p->setPartTimeEmployee(id, name, age, salary, hours);
            employees[count++] = p;
        }
        else if (choice == 3)
        {
            cout << "\n--- All Employees ---\n";
            for (int i = 0; i < count; i++)
            {
                employees[i]->display();
            }
        }
        else if (choice == 4)
        {
            int index;
            cout << "Enter index to delete (0 to " << count - 1 << "): ";
            cin >> index;

            if (index >= 0 && index < count)
            {
                delete employees[index];
                for (int i = index; i < count - 1; i++)
                {
                    employees[i] = employees[i + 1];
                }
                count--;
                cout << "Employee deleted successfully\n";
            }
            else
            {
                cout << "Invalid index\n";
            }
        }

    } while (choice != 5);

    for (int i = 0; i < count; i++)
    {
        delete employees[i];
    }

    return 0;
}
