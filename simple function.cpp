#include<iostream>
using namespace std;
//Function declaration
int add(int a, int b);
main()
{
	int x , y;
	cout<<"Enter first number :";
	cin>>x;
	cout<<"Enter second number :";
	cin>>y;
	//Function call
	int result = add(x,y);
	
	cout<<"sum = "<<result<<endl;	
}
   //Function defination
   int add(int a, int b)
   {
      return a+b;
   }
