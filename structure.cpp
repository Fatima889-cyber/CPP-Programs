#include<iostream>
using namespace std;
  //Structure create
   struct Student
   { int rollno;
	 string name;
	 float marks; 
   };
main()
{
   Student s1;
   //input
   cout<<"Enter the roll no:";
   cin>>s1.rollno;
   
   cout<<"Enter the name :";
   cin>>s1.name;
   
   cout<<"Enter the marks:";
   cin>>s1.marks;
   //output
   cout<<"\n Student details..."<<endl;
   cout<<"Student Roll no :"<<s1.rollno<<endl;
   cout<<"Student Name:"<<s1.name<<endl;
   cout<<"Student Marks:"<<s1.marks<<endl;
}
  
