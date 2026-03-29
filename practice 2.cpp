#include <iostream>
using namespace std;
int main () {
	int i;
	cout<<"Enter number: ";
	cin>>i;
	
	int num, sum;
	for (int a = 0; a<i; a++) {
		cout<<"Numbers "<<a+1<<" : ";
		cin>>num;
		sum += num;
	}
	cout<<"sum: "<<sum;
}
