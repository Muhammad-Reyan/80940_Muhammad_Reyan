#include <iostream>
using namespace std;

int main()
{
    int Num;
    cout<<"Enter the number of rows: ";
    cin>>Num;
    for(int i=1; i<=Num; i++)
    {
        for(int j=1; j<=i; j++)
        {
            cout<<"* ";
        }
        cout<<endl;
    }
}