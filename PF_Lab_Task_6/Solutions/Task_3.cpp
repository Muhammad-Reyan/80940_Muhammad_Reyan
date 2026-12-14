//Task 3: Sum of Digits and Reverse of a Number

#include <iostream>
using namespace std;

int main()
{
	int Num,Digit,Rev=0,Sum=0;
	cout<<"Enter a Number: ";
	cin>>Num;
	while(Num!=0)
	{
		Digit = Num%10;			//strips the right most digit and stores it in Digit
		Sum += Digit;			//adds the diggit to the value sum
		Rev = (Rev*10)+Digit;	//Multiply Rev by 10 and adds Digit into it
		Num /= 10;				//Removes the right most digit in Num
	}
	cout<<"\nReverse = "<<Rev<<"\nSum = "<<Sum;		//Final Output
}