#include<iostream>
using namespace std;
main()
{
	int table,start,end;
	cout<<"Enter the table :";
	cin>>table;
	cout<<"Enter the start value :";
	cin>>start;
	cout<<"Enter the end value :";
	cin>>end;
	for(int count=start ; count<=end ; count++)
	  cout<<table<<"*"<<count<<"="<<table*count <<endl;
	    
    
	
}
