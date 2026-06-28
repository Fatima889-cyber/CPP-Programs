#include<iostream>
using namespace std;
main()
{    int n=6;
   int temp;
   int array[n]	={9,10,55,18,12,20};
   for(int i=0; i<n-1; i++)
   {for(int j=0; j<n-i-1; j++)
   	  {	if(array[j]>array[j+1])
   	  	{ temp = array[j];
		   array[j] = array[j+1];
		   array[j+1] = temp;
     	}
	  }
   }
   cout<< "Sorted Array :";
   for(int i=0; i<n; i++)
   {
	 cout<< array[i]<<"   ";
   }

}
