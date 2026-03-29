
#include<iostream>
using namespace std;

int main()
{
	int a,b;
	int c[]={5,4,3,2,1};
	int size=5;
	
	for (a=0; a<size-1; a++) {
		for (b=0; b<size-a-1; b++) {
			if (c[b] > c[b+1]) 
				swap(c[b], c[b+1]);
		}
	}
        for (a=0; a<=size-1; a++)
        cout<<c[a];
    return 0;
}
