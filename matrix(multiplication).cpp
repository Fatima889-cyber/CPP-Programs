#include<iostream>
using namespace std;
main()
{
	int A[10][10],B[10][10],C[10][10];
	int r1,c1,r2,c2;
	// Take matrix sizes 
	cout<<"Enter number of rows and columns of Matric A :";
	cin>>r1>>c1;
	cout<<"Enter number of rows and columns of Matric B :";
	cin>>r2>>c2;
	// check multiplication condition
	if(c1!=r2)
	{ cout<<"Matrix multiplication is not possible..."<<endl;
	}
	// input Matrix A
	cout<<"Enter the matrix A :\n";
	for( int i=0; i<r1; i++)
	{ 
	  for( int j=0; j<c1; j++)
	  {
	  	cout<<"Enter the matA "<<i+1 <<j+1 <<"element :";
	  	cin>>A[i][j];
	  }
	}
	// Display Matrix A
	cout<<"Matrix A is :\n"<<endl;
	for(int i=0; i<r1; i++)
	{
		for(int j=0; j<c1; j++)
		{
			cout<<A[i][j] <<"  ";
		}
		cout<<endl;
	}
	// input Matric B
	cout<<"Enter the matrix B :\n"<<endl;
	for( int i=0; i<r2; i++)
	{ 
	  for( int j=0; j<c2; j++)
	  {
	  	cout<<"Enter the matB "<<i+1 <<j+1 <<"element :";
	  	cin>>B[i][j];
	  }
	}
	// Display Matrix B
	cout<<"Matrix B is :\n"<<endl;
	for(int i=0; i<r2; i++)
	{
		for(int j=0; j<c2; j++)
		{
			cout<<B[i][j] <<"  ";
		}
		cout<<endl;
	}
	// initialize result matrix with zero
	for( int i=0; i<r1; i++)
	{
		for( int j=0; j<c2; j++)
		{
			C[i][j] =0;
			for( int k=0; k<c1; k++)
			{
				C[i][j] += A[i][k] * B[k][j];
			}
		}
    }	
	// Display resultant matrix
	cout<<"Resultant matrix C is :\n"<<endl;
	for(int i=0; i<r1; i++)
	{
		for( int j=0; j<c2; j++)
		{
			cout<<C[i][j]<<"   ";
		}
		cout<<endl;	
	}	
}
