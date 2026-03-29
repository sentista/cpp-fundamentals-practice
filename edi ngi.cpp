#include <iostream>
using namespace std;
int main ()
{
	string in, fn;
	char mi;
	int age, a,b;
	bool t;
	
	cout<<"Enter your FirstName: ";
	getline (cin, fn);
	
	cout<<"Enter your LastName: ";
	cin>>in;
	
	cout<<"Enter your Middle Initial: ";
	cin>>mi;
	
	cout<<"Enter your Age: ";
	cin>>age;
	
	cout<<"Are you late? (1 if yes, 0 if no): ";
	cin>>t;
	
	cout<<"converting Age to days: ";
	cin>>a;
	
	b=a*365;
	
	cout<<"Hi! "<<fn<<" "<<mi<<". "<<in<<", ";
	cout<<(t ? "Please come immediately. ":
	"Thank you for coming. ");
	cout<<"Your age in days is "<<b;
	
	
	
	
}
