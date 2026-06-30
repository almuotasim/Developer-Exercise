#include <iostream>

using namespace std;

class clsPerson
{

private:
	int _ID;
	string _FirstName;
	string _LastName;
	string _Email;
	string _Phone;

public:

	clsPerson(int ID, string FirstName, string LastName, string Email, string Phone)
	{
		_ID = ID;
		_FirstName = FirstName;
		_LastName = LastName;
		_Email = Email;
		_Phone = Phone;
	}

	//Read Only Property
	int ID()
	{
		return _ID;
	}

	//Property Set
	void setFirstName(string FirstName)
	{
		_FirstName = FirstName;
	}

	//Property Get
	string FirstName()
	{
		return _FirstName;
	}

	//Property Set
	void setLastName(string LastName)
	{
		_LastName = LastName;
	}

	//Property Get
	string LastName()
	{
		return _LastName;
	}

	//Property Set
	void setEmail(string Email)
	{
		_Email = Email;
	}

	//Property Get
	string Email()
	{
		return _Email;
	}

	//Property Set
	void setPhone(string Phone)
	{
		_Phone = Phone;
	}

	//Property Get
	string Phone()
	{
		return _Phone;
	}

	string FullName()
	{
		return _FirstName + " " + _LastName;
	}

	void Print()
	{
		cout << "\nInfo:";
		cout << "\n___________________";
		cout << "\nID       : " << _ID;
		cout << "\nFirstName: " << _FirstName;
		cout << "\nLastName : " << _LastName;
		cout << "\nFull Name: " << FullName();
		cout << "\nEmail    : " << _Email;
		cout << "\nPhone    : " << _Phone;
		cout << "\n___________________\n";

	}

	void SendEmail(string Subject, string Body)
	{

		cout << "\nThe following message sent successfully to email: " << _Email;
		cout << "\nSubject: " << Subject;
		cout << "\nBody: " << Body << endl;

	}

	void SendSMS(string TextMessage)
	{
		cout << "\nThe following SMS sent successfully to phone: " << _Phone;
		cout << "\n" << TextMessage << endl;
	}


};
class clsEmployee {
private:
	int _ID;
	string _FirstName;
	string _LastName;
	string _Title;
	string _Email;
	string _Phone;
	float  _Salary;
	string _Department;
public:
	clsEmployee(int ID, string FirstName, string LastName, string Email, string Title, string Phone, float Salary, string Department) {
		_ID = ID;
		_FirstName = FirstName;
		_LastName = LastName;
		_Title = Title;
		_Email = Email;
		_Phone = Phone;
		_Salary = Salary;
		_Department = Department;
	}
	int ID() {
		return _ID;
	}
	void setFirstName(string FirstName) {
		_FirstName = FirstName;
	}
	string FirstName() {
		return _FirstName;
	}
	void setLastName(string LastName) {
		_LastName = LastName;
	}
	string LastName() {
		return _LastName;
	}
	string FullName() {
		return _FirstName + " " + _LastName;
	}
	void setEmail(string Email) {
		_Email = Email;
	}
	string Email() {
		return _Email;
	}
	void setTitle(string Title) {
		_Title = Title;
	}
	string Title() {
		return _Title;
	}
	void setPhone(string Phone) {
		_Phone = Phone;
	}
	string Phone() {
		return _Phone;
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
		cout << "\nID          :" << _ID;
		cout << "\nFrist Name  :" << _FirstName;
		cout << "\nLast Name   :" << _LastName;
		cout << "\nFull Name   :" << FullName();
		cout << "\nTitle       :" << _Title;
		cout << "\nEmail       :" << _Email;
		cout << "\nPhone       :" << _Phone;
		cout << "\nSalary      :" << _Salary;
		cout << "\nDepartment  :" << _Department;
	}
	void SendEmail(string Subject, string Body) {
		cout << "\nThe following message sent successfully to email: " << _Email;
		cout << "\nSubject: " << Subject;
		cout << "\nBody: " << Body << endl;
	}
	void SendSMS(string TextMessage)
	{
		cout << "\nThe following SMS sent successfully to phone: "
			<< _Phone;
		cout << "\n" << TextMessage << endl;
	}
};
class clsDeveloper : public clsEmployee {
private:
	string _MainProgrammingLanguage;
public:
	clsDeveloper(int ID, string FirstName, string LastName, string Email, string Title, string Phone, float Salary, string Department, string MainProgrammingLanguage) : clsEmployee(ID, FirstName, LastName, Email, Title, Phone, Salary, Department) {
		_MainProgrammingLanguage = MainProgrammingLanguage;
	}
	void setMainProgrammingLanguage(string MainProgrammingLanguage) {
		_MainProgrammingLanguage = MainProgrammingLanguage;
	}
	string MainProgrammingLanguage() {
		return _MainProgrammingLanguage;
	}
	void Print() {
		clsEmployee::Print();
		cout << "\nMain Programming Language: " << _MainProgrammingLanguage;
	}
};

int main() {
	clsDeveloper Developer(11, "almutasem", "alwesabi", "almutasem.alwesabi@gmail.com", "Developer", "00967", 5000, "Cs", "C++");
	Developer.Print();
	Developer.SendEmail("Hi", "How are you?");
	Developer.SendSMS("How are you?");
	

	system("pause>0");
	return 0;
}