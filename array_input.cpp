#include <iostream>
using namespace std;

int main() {
	int arr[6];
	
	cout<<"Enter elements: ";
	
	for(int i=0;i<6;i++)
	{
	    cin>>arr[i];
	}

    cout<<"array Elements are: ";
    
    for(int i=0;i<6;i++)
	{
	    cout<<arr[i]<<" "<<endl;
	}
}