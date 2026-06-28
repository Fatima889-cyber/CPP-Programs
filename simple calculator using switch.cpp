#include<iostream>
using namespace std;
main()
{
    int num1,num2;
	char op;
	cout<<"Enter 1st number :";
	cin>>num1;
	cout<<"Enter operation (+,-,*,/) :";
	cin>>op;
	cout<<"Enter 2nd number :";
	cin>>num2;
	switch (op)
	{ case '+':
	  cout<<"Result :"<< num1+num2; break;
	 case '-': 
		cout<<"result :"<< num1-num2; break;
     case '*': 
		cout<<"Result :"<< num1*num2; break;
     case '/': 
		cout<<"Result :"<< num1/num2; break;
	default :
		cout<<"Invalid operation!";
	
   }
	
}
