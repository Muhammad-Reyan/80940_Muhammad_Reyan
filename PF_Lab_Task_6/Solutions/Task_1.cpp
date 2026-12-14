//Task 1: Generate First 100 Odd Numbers

#include <iostream>
using namespace std;

int main()
{
	int i= 1;					//Sets i to 1
	
	//While loop
	cout<<"While Loop\n";
	while(i<=200)
	{
		cout<<i<<"\n";
		i+=2;					//increases the value of i by 2
	}
	
	//Do-While loop
	i= 1;						//Reset i back to 1
	cout<<"\nDo-While Loop\n";
	do
	{
		cout<<i<<"\n";
		i+=2;					//increases the value of i by 2
	}while(i<=200);
	
	//For loop
	cout<<"\nFor Loop\n";
	for(i=1; i<=200; i+=2)
	{
		cout<<i<<"\n";
	}
}