#include<iostream>
using namespace std;

int main()
{
	int i, j;
	int v[5];
    int n;

    for (n=0; n<5; n++ )
    cout<<"Enter "<<n<<" number: "<<endl;
    cin>>v[n];
    for (int i = 0; i < n - 1; i++) {

        // Last i elements are already
        // in place
        for (int j = 0; j < n - i - 1; j++) {
          
              // Comparing adjacent elements
            if (v[j] > v[j + 1])
              
                  // Swapping if in the wrong order
                swap(v[j], v[j + 1]);
        }
    }
    
    
    for(i=0;i<=n-1;i++)
        cout<<v[i]<<"  ";
        
    return 0;
}


