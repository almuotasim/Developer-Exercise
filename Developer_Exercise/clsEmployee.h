#pragma once
#include <iostream>
#include "clsPerson.h"
using namespace std;

class clsEmployee : public clsPerson {
private:
	string _Title;
	float  _Salary;
	string _Department;
public:
	clsEmployee(int ID, string FirstName, string LastName, string Email, string Title, string Phone, float Salary, string Department) : clsPerson(ID, FirstName, LastName, Email, Phone) {

		_Title = Title;
		_Salary = Salary;
		_Department = Department;
	}

	void setTitle(string Title) {
		_Title = Title;
	}
	string Title() {
		return _Title;
	}

	void setSalary(float Salary) {
		_Salary = Salary;
	}
	float Salary() {
		return _Salary;
	}
	void setDepartment(string Department) {
		_Department = Department;
	}
	string Department() {
		return _Department;
	}

	void Print() {
		cout << "\nInfo:";
		cout << "\n----------------------------------";
		cout << "\nTitle       :" << _Title;
		cout << "\nSalary      :" << _Salary;
		cout << "\nDepartment  :" << _Department;
		clsPerson::Print();
	}

};

