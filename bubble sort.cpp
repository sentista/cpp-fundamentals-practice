#include <iostream>
using namespace std;
int main () 
{
	int i, n=20, arr[n], j, temp;
	cout<<"Enter "<<n <<" Elements: ";
	for(i=0; i<n; i++)
	    cin>>arr[i];
	cout<<endl;
	for(i=0; i<n-1; i++)
	{
		for(j=0; j<n-1; j++)
		{
			if(arr[j]>arr[j+1])
			{
				temp = arr[j];
				arr[j]=arr[j+1];
				arr[j+1]=temp;
			}
		}
		cout<<"Step "<<i+1<<": ";
		for(j=0; j<n; j++)
		   cout<<arr[j]<<" ";
		cout<<endl;
	}
	cout<<endl;
	return 0;
}
