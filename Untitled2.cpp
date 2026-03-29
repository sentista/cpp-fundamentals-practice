#include<iostream>
using namespace std;
int main()
{
    int a,b, temp, i;
    int r[10];
    
    for(i=0; i<10; i++)
    
    {
    	cout<<"enter number: ";
    	cin<<r[i];
	}
	
    for (a=0; a<10; a++)
    {
    	for (b=0; b<9; b++)
    	{
    		if (r[b]>r[b+1])
    		{
    			temp=r[b];
    			r[b]=r[b+1];
    			r[b+1]=temp;
    			
			}
		}
	}
	for (a=0; a<10; a++)
	{
		cout<<r[a];
	}
    return 0;
}

