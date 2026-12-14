#include <iostream>
using namespace std;

int main()
{
    int Num;
    cout<<"Enter the number of rows: ";
    cin>>Num;
    for(int i=Num; i>=1; i--)
    {
        for(int j=1; j<=i; j++)
        {
            cout<<"* ";
        }
        cout<<endl;
    }
}