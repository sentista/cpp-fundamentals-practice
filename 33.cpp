#include <iostream>
using namespace std;
int main ()
{
	string f;
	string s;
	
	while (true) {
		cout<<"Enter Student name: ";
		getline (cin, f);
		cout<<f<<" is now enrolled!\n";
		
		cout<<"you want to enroll again? (yes/no): ";
		getline(cin, s);
		
		if (s != "yes") {
			cout<<"Enrollment finished!";
			break;
		}
	}
}
