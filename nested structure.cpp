#include<iostream>
using namespace std;
 struct address 
 { int houseNo;
   string city;
 };
 struct subject
 { float percent;
   string bookname;
 };
 struct student
 { int rollno;
   string name;
   float marks;
   address adr;
   subject sb;
 };
main()
{
  student st;
  cout<<"Enter the % :";
  cin>>st.sb.percent;
  cout<< "class % is :"<<st.sb.percent; 
	
}
