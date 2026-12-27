#include <iostream>
using namespace std;

int main() {
	int arr[5];
	int key;
	bool value=false;
	
	cout<<"Enter elements: ";
	
	for(int i=0;i<5;i++)
	{
	    cin>>arr[i];
	}
	
	cout<<"Enter key value: ";
	cin>>key;
	
	for(int i=0;i<5;i++)
	{
	    if(key==arr[i])
	    {
	        value=true;
	        cout<<"element is found at index: "<<i<<endl;
	        break;
	    }
	}
	if(value==false)
	{
	    cout<<"Element not found";
	}
}