#include <iostream>
using namespace std;
int main () {
	
int input[3];
cout<<"enter number ";
	for (int i=0; i<3; i++) {
		
		cin>>input[i];
		
	}
	int largest;
	largest = input[0];
for (int a=0; a<3; a++) {
			if (input[a] > largest) {
				largest = input[a];
			}
		}
	cout<<largest;
}
