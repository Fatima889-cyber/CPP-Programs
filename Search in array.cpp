#include<iostream>
using namespace std;
main()
{
	int array[8]={23,33,77,88,99,12,50,46};
	int i,n,loc;
	cout<<"Enter the value to find :";
	cin>>n;
	for(i=0; i<=7; i++)
	if(array[i]==n)
	loc=i;
	if(loc==-1)
	  cout<<"value  not found...";
	  else
	  cout<<"value found at index "<<loc;
	  
}
