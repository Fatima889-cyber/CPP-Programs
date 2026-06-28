#include<iostream>
using namespace std;
main()
{   
   int year;
   cout<<"Enter a year :";
   cin>> year;
   if( year%400==0 )
   { cout<< year<< "is a leap year.";
   }
    else if( year%100==0 )
   { cout<< year<< "is Not a leap year.";
   }
   else if( year%4==0 ) 
   { cout<< year<< "is a leap year.";
   }
   else {
   	cout<<year<< "is Not a leap year.";
   }
   
   
}
