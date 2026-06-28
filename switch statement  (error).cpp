#include<iostream>
using namespace std;
main()
{
   int num1 , num2;
   char op;
   cout<<"Enter first number :";
   cin>>num1;
   cout<<"Enter an operation(+,-,*,/):";
   cin>>op;
   cout<<"enter second number :";
   cin>>num2;
   switch(op)
   { 
     case '+' :
        cout<<"Result :"<<num1+num2 <<endl;
		break;
	 case '-' :
	    cout<<"Result :"<<num1-num2 <<endl;
		break;
	 case '*' :
	    cout<<"Result :"<<num1*num2 <<endl;
		break;
	 case '/' :
	 	if(num2!=0)
	    cout<<"Result :"<<num1/num2 <<endl;
	 else 
	    cout<<"Error! Division by zero!" <<endl;
		break;
	 default:
	    cout<<"Error! Invalid operation!"<<endl;		 
	} 
}
