#include<iostream>
using namespace std;
int sumArray(int arr[], int n)
  { int sum=0;
    for(int i=0; i<n; i++)
     { sum+=arr[i];
   }
   return sum;
}
main()
{
   int arr[5]={1,2,3,4,5};
   int result = sumArray(arr, 5);
   cout<<"Sum of array :"<<result<<endl;
   	
}
