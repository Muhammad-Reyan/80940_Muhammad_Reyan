#include <iostream>
using namespace std;

int main()
{
    int salary[6];

    // Input salaries
    for (int i = 0; i < 6; i++)
    {
        cout << "Enter salary of employee " << i + 1 << ": ";
        cin >> salary[i];
    }

    // Display salaries
    cout << "\nSalaries of employees:\n";

    for (int i = 0; i < 6; i++)
    {
        cout << "Employee " << i + 1 << ": "
             << salary[i] << endl;
    }

    return 0;
}
