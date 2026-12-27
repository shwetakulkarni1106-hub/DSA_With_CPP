#include <iostream>
using namespace std;

int main() {
	int arr[6];
	
    cout<<"Enter elements: ";
    
	for(int i=0;i<6;i++)
	{
	    cin>>arr[i];
	}
	
	int largest=arr[0];
	int smallest=arr[0];
	
	for(int i=0;i<6;i++)
	{
	    if(arr[i]>largest)
	    {
	        largest=arr[i];
	    }
	    if(arr[i]<smallest)
	    {
	        smallest=arr[i];
	    }
	}
	cout<<"Largest element: "<<largest<<endl;
	cout<<"Smallest element: "<<smallest<<endl;

}