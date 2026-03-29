#include <iostream>
using namespace std;

class Employee {
	public:
	string Name, Company;
	int Age;
	
	void intro() {
		cout<<"Name: "<<Name<<endl;
		cout<<"Company: "<<Company<<endl;
		cout<<"Age: "<<Age<<endl;
	}
	Employee(string name, string company, int age) {
		Name = name;
		Company = company;
		Age = age;
	}
};
int main () {
	Employee employee1 = Employee("Eisen","Accenture",18);
	employee1.intro();
}
