// Write a C++ program to calculate the net salary of an employee using class.

#include <iostream>
using namespace std;

class employee {
    string emp_name;
    int emp_id;
    float emp_basic;
    float emp_IT;
    float emp_DA;
    float net_sal;

public:
    void get_details();
    void find_net_sal();
    void show_emp_details();
};

void employee::get_details() {
    cout << "Enter employee name: ";
    cin >> emp_name;
    cout << "Enter employee ID: ";
    cin >> emp_id;
    cout << "Enter basic salary: ";
    cin >> emp_basic;
}

void employee::find_net_sal() {
    emp_DA = 0.52 * emp_basic;
    emp_IT = 0.30 * (emp_basic + emp_DA);
    net_sal = (emp_basic + emp_DA) - emp_IT;
}

void employee::show_emp_details() {
    cout << "\nEmployee Name = " << emp_name << endl;
    cout << "Employee ID = " << emp_id << endl;
    cout << "Basic Salary = " << emp_basic << endl;
    cout << "DA = " << emp_DA << endl;
    cout << "Income Tax = " << emp_IT << endl;
    cout << "Net Salary = " << net_sal << endl;
}

int main() {
    cout << "Experiment No. 1" << endl;
    cout << "Name - Kuldeep" << endl;
    cout << "Enrollment No. - 0832CS251156" << endl;
    cout << "Class - 3rd Sem, Section - C" << endl << endl;

    employee e;
    e.get_details();
    e.find_net_sal();
    e.show_emp_details();

    return 0;
}
