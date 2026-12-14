//Task 2: Print Even or Odd Multiples Using a Function

#include <iostream>
using namespace std;

int main()
{
	int Num,Multi,i;
	char Type;
	cout<<"Enter Number: ";
	cin>>Num;
	cout<<"Enter Total Multiplications: ";
	cin>>Multi;
	cout<<"Enter Multiplication Type: ";
	cin>>Type;
	
	switch(Type)
	{
		case 'o': case 'O':		//sets i=1 for odd
			i = 1;
			break;
		case 'e': case 'E':		//sets i=2 for even
			i = 2;
			break;
		default:
			cout<<"Enter a Valid Choice.(e or o)";
	}
	while(i<=Multi)
	{
		cout<<Num<<" X "<<i<<" = "<<Num*i<<"\n";
		i += 2;					//increases the value of i by 2
	}
}