#include <iostream>
using namespace std;
void time(string name, int age) {

	cout<<name<<" is cute"<<endl;
	
	cout<<"you're now "<<age;
	
}
int main() {
	
	string name;
	int age;
	
	
	cout<<"enter your name: ";
	cin>>name;
	cout<<"enter your age: ";
	cin>>age;

 time(name, age);
	return 0;
}
