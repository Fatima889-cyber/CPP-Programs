#include<iostream>
using namespace std;
main()
{
	int matA[10][10],matB[10][10];
	int matC[10][10];
	//input order of matrix A
	cout<<"Enter the Matrix A :"<<endl;
	for(int row=0; row<=2; row++)
	{
		for(int col=0; col<=2; col++)
		{
			cout<<"Enter the matA"<<row+1<<col+1<<"element : ";
			cin>>matA[row][col] ;
		}
	}
	// Display matrix A
	cout<<"Matrix A is :"<<endl;
	for( int row=0; row<=2; row++)
	{
		for( int col=0; col<=2; col++)
		{
			cout<<matA[row][col]<<"  ";
		} 
		cout<<endl;
	}
	// input order of matrix B
	cout<<"Enter the Matrix B :"<<endl;
	for(int row=0; row<=2; row++)
	{
		for(int col=0; col<=2; col++)
		{
			cout<<"Enter the matB"<<row+1<<col+1<<"element : ";
			cin>>matB[row][col] ;
		}
	}
	// Display matric B
	cout<<"Matrix B is :"<<endl;
	for( int row=0; row<=2; row++)
	{
		for( int col=0; col<=2; col++)
		{
			cout<<matB[row][col]<<"  ";
		} 
		cout<<endl;
	}
	
	
	
	
	// Display resultant matrix
	cout<<"Resultant Matrix C is :"<<endl;
	for(int row=0; row<=2; row++)
	{
		for(int col=0; col<=2; col++)
		{
			matC[row][col]  = matA[row][col] + matB[row][col];
			cout<<matC[row][col]<<"  ";
		}
		cout<<endl;
	}
		
}
