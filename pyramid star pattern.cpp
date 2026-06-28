#include<iostream>
using namespace std;
void invertedPyramid(int n)
{ for(int i=n; i>=1; i--)
  { for(int s=n; s>i; s--)
    { cout<<" ";
    }
    for(int j=1; j<=(2*i-1); j++)
    {
    	cout<<"*";
	}
	 cout<<endl;
  }
}
main()
{
   invertedPyramid(5);
   return 0;	
	
	
}
