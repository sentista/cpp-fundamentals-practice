#include<iostream>
using namespace std;
int main()
{
    int i, j, n=10, temp;
    int a[10]={8,3,1,4,2,7,5,0,9,6,10};
    for (i=0; i<n-1; i++)
    {
    	for(j=0; j<n-1-i; j++)
    	{
    		if (a[j] > a[j+1])
    		{
    			temp= a[j];
    			a[j] = a[j+1];
    			a[j+1]=temp;
			}
		}
	}
	cout<<"sorted numbers: "<<endl;
	for (i=0; i<n; i++)
	{
		cout<<a[i];
	}
    return 0;
}

