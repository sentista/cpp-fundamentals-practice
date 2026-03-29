   #include <iostream>
using namespace std;
int main ()  {
	int num[] = {5,4,3,2,1};
	int a,b;
	int size = 5;
	
	for (a = 0; a < size-1; a++) {
		for (b = 0; b < size-a-1; b++) {
			if (num[b] > num[b+1])
			swap(num[b], num[b+1]);
		}
	}
		for (a = 0; a <= size-1; a++) 
		cout<<num[a];
	
	
}
