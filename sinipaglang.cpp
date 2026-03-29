
#include<iostream>
using namespace std;

int main()
{
	int i, j;
	int v[]={41, 52, 39, 40, 31, 26, 47, 43, 21, 62, 25, 27, 28, 40, 46, 54, 41, 45, 63, 38, 63, 60, 58, 67, 29};
    int n =25;

    for ( i = 0; i < n - 1; i++) {

        for ( j = 0; j < n - i - 1; j++) {
          
            if (v[j] > v[j + 1])
              
                swap(v[j], v[j + 1]);
        }
    }
    
    
    for(i=0;i<=n-1;i++)
        cout<<v[i]<<"  ";
        
    return 0;
}


