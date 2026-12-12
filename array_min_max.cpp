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

int main()
{
    int values[5];

    srand(time(0));

    for (int i = 0; i < 5; i++)
    {
        values[i] = rand() % 100 + 1;
    }

    cout << "Array values: ";

    for (int i = 0; i < 5; i++)
    {
        cout << values[i] << " ";
    }

    cout << endl;

    int smallest = values[0];
    int largest = values[0];

    for (int i = 0; i < 5; i++)
    {
        if (values[i] < smallest)
        {
            smallest = values[i];
        }

        if (values[i] > largest)
        {
            largest = values[i];
        }
    }

    cout << "Smallest value: " << smallest << endl;
    cout << "Largest value: " << largest << endl;

    return 0;
}