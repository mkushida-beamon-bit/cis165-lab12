/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/

#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

const int SIZE = 10;

int main()
{
    int numbers[SIZE];
    int target;
    int count = 0;

    srand(time(0));

for (int i = 0; i < SIZE; i++)
{
    numbers[i] = rand() % 100 + 1;
}

    cout << "Please enter a target number: ";
    cin >> target;

    cout << "Array values: ";

    for (int i = 0; i < SIZE; i++)
    {
        cout << numbers[i] << " ";
    }

    cout << endl;

    for (int i = 0; i < SIZE; i++)
    {
        if (numbers[i] < target)
        {
            count++;
        }
    }

    cout << "Target number: " << target << endl;
    cout << "Values below target: " << count << endl;

    return 0;
}
