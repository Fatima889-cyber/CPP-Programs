#include<iostream>
using namespace std;
void inputMatrix(int matrix[2][2])
{ cout<<"Enter Matrix element :"<<endl;
   for(int i=0; i<2; i++)
   { for(int j=0; j<2; j++)
      { cin>>matrix[i][j];
	  }   
   }
}
void displayMatrix(int matrix[2][2])
{ cout<<"Matrix is:"<<endl;
   for(int i=0; i<2; i++)
   { for(int j=0; j<2; j++)
      { cout<<matrix[i][j]<<"  ";
	  }  
	cout<<endl; 
   }
}


main()
{
  int matrix[2][2];
  inputMatrix(matrix);
  displayMatrix(matrix);	
	
	
}
