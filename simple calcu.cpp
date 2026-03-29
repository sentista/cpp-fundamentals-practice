#include <iostream>
using namespace std;
int main ()
{
	int fn1, sn1, haha;
	
	cout<<"Enter the first number: ";
	cin>>fn1;
	
	cout<<"Enter the second number: ";
	cin>>sn1;
	
	cout<<"Choose an operation: "<<endl;
	cout<<"1. Addition"<<endl;
	cout<<"2. Subtraction"<<endl;
	cout<<"3. Multiplication"<<endl;
	cout<<"4. Division"<<endl;
	cout<<"Enter your choice (1-4): ";
	cin>>haha;
	
	if (haha == 1)
	cout<<"Result: "<<fn1+sn1;
    
	else if (haha == 2)
	cout<<"Result: "<<fn1-sn1;
	
	else if (haha == 3)
	cout<<"Result: "<<fn1*sn1;
	
	else if (haha == 4)
	cout<<"Result: "<<fn1/sn1;
	
	else cout<<"invalid operator";
	
}
