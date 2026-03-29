#include <iostream>
using namespace std;
int main(){
	string a[]={"Science","Math","Mapeh","English"};
	int b[4];
	
	cout<<"Enter your Subjects Grade :)"<<endl;
	for (int i=0; i<4; i++){
		cout<<a[i]<<": ";
		cin>>b[i];
		
		if (cin.fail()) {
			
			cout<<"invalid!";
			break;
		}
}

return 0;
}
	 
