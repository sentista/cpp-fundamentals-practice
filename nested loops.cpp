#include <iostream>
using namespace std;
int main ()
{
	int range,i,e;
	
	cout<<"enter range: ";
	cin>>range;
	
	for(i=1; i<range; i++){
		for(e=1; e<i; e++){
			cout<<"*"<<" ";
		}
		cout<<endl;
	}
	

	return 0;
}
