#include <iostream>
using namespace std;

int Add(int, int);
int Sub(int, int);
int Prod(int, int);
float Div(float, float);
int Power(int, int);

int main()
{
    int Num1, Num2, Choice;

    cout<<"Enter First Number: ";
    cin>>Num1;
    cout<<"Enter Second Number: ";
    cin>>Num2;
    cout<<"\n1.Addition\n2.Subtraction\n3.Multiplication\n4.Division\n5.Power\nEnter Your Choice: ";
    cin>>Choice;
    switch (Choice)
    {
    case 1:
        cout<<"Result: "<<Add(Num1, Num2)<<endl;
        break;
    case 2:
        cout<<"Result: "<<Sub(Num1, Num2)<<endl;
        break;
    case 3:
        cout<<"Result: "<<Prod(Num1, Num2)<<endl;
        break;
    case 4:
        cout<<"Result: "<<Div(Num1, Num2)<<endl;
        break;
    case 5:
        cout<<"Result: "<<Power(Num1, Num2)<<endl;
        break;
    default:
        cout<<"Invalid Choice!"<<endl;
        break;
    }
}

// Function Definitions
int Add(int a, int b)
{
    int Sum = a+b;
    return Sum;
}

int Sub(int a, int b)
{
    int Sub = a-b;
    return Sub;
}

int Prod(int a, int b)
{
    int Prod = a*b;
    return Prod;
}

float Div(float a, float b)
{
    if(b == 0)
    {
        cout<<"Error: Division by zero!"<<endl;
        return 0; // Return 0 or handle the error as needed
    }
    float Div = a/b;
    return Div;
}

int Power(int a, int b)
{
    int Power = 1;
    for(int i=1; i<=b; i++)
    {
        Power = Power * a;
    }
    return Power;
}
