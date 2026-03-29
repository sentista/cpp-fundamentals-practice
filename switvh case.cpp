#include <iostream>
using namespace std;

int main ()
{
	int num1, num2, choice;
	
	cout<<"1. Addition"<<endl;
	cout<<"2. Subtraction"<<endl;
	cout<<"3. Multiplication"<<endl;
	cout<<"4. Divition"<<endl;
	
	cout<<"Enter your Choice: "<<endl;
	cin>>choice;
	cout<<"Enter first number: "<<endl;
	cin>>num1;
	cout<<"Enter second number: "<<endl;
	cin>>num2;
	
	switch(choice) {
		case 1:
		cout<<"The answer is: "<<num1+num2;
		cin>>choice;
		break;
		default:
			cout<<"invalid!";
			break;
	}
}

