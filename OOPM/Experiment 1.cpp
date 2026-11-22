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
    cout << "enter employee name: \n";
    cin >> emp_name;
    cout << "enter employee Id: \n";
    cin >> emp_id;
    cout << "enter basic salary: \n";
    cin >> emp_basic;
}

void employee::find_net_sal() {
    emp_DA = 0.52 * emp_basic;
    emp_IT = 0.30 * (emp_basic + emp_DA);
    net_sal = (emp_basic + emp_DA) - emp_IT;
}

void employee::show_emp_details() {
    cout << "\n Employee Name = " << emp_name;
    cout << "\n Employee ID = " << emp_id;
    cout << "\n Basic Salary = " << emp_basic;
    cout << "\n DA = " << emp_DA;
    cout << "\n Income Tax = " << emp_IT;
    cout << "\n Net Salary = " << net_sal;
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