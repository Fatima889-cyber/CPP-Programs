#include<iostream>
using namespace std;
main()
{
	int array[6]={12,14,10,87,41,50};
	int key;
	cout<<"Enter the key value which to be find :";
	cin>>key; 
	bool flag = false;
	int position =-1;
	for( int c=0; c<6; c++)
	{
		if(key==array[c])
		{
			flag = true;
			position = c;
		}
	}
	if(flag)
	  cout<<"Key value found at index"<<position;
	  else
	  cout<<"Key value not found...";		
}
