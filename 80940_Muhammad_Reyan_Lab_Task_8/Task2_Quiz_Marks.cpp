#include <iostream>
using namespace std;

int main()
{
    int marks[10];
    int total = 0;
    float average;

    // Input quiz marks
    for (int i = 0; i < 10; i++)
    {
        cout << "Enter marks of student " << i + 1 << ": ";
        cin >> marks[i];
    }

    // Calculate total
    for (int i = 0; i < 10; i++)
    {
        total = total + marks[i];
    }

    // Calculate average
    average = total / 10.0;

    // Display results
    cout << "\nTotal marks = " << total << endl;
    cout << "Average marks = " << average << endl;

    return 0;
}
