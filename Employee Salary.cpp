#include <iostream>
using namespace std;

struct employee_record
{
	int employee_id;
	int salary;

};

void increase_salary(employee_record employee_copy, int bonus_amount);

int main()
{
	employee_record employee_1;

	employee_1.employee_id = 12;
	employee_1.salary = 2000;

	cout << "Employee ID: " << employee_1.employee_id << endl;
	cout << "Salary: " << employee_1.salary << endl;

	increase_salary(employee_1, 20000);



	return 0;
}

void increase_salary(employee_record employee_copy, int bonus_amount)
{
	employee_copy.salary = employee_copy.salary + bonus_amount;

	cout << "Salary After Bonus: " << employee_copy.salary << endl;

}