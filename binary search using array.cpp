#include<iostream>
using namespace std;
main()
{
	int arr[50];
	int size, value;
	int low, high, mid;
	int index = -1; // to store index of found element
	// input size of array
	cout<<"Enter number of elements :";
	cin>>size;
	// input array elements (must be sorted)
	cout<<"Enter elements in sorted order:\n";
	for( int i=0; i<size; i++)
	{
		cin>>arr[i];
	}
	// input value to search
	cout<<"Enter value to search :";
	cin>>value;
	// initialize low and high
	low = 0;
	high = size-1;
	// binary search logic
	while( low<=high )
	{
		mid = (low + high)/2;
		if(arr[mid] == value)
		{
		    index = mid; //store index	
			break;
		}
		else if (value<arr[mid])
		{
			high=mid-1;
		}
		else
	    {
	    	low=mid+1;
		}
	}
	
	//Display result
	if(index != -1)
	cout<<"Value found at index "<<index;
	else
	cout<<"Value not found in the array...";
	

}
