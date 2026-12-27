#include <iostream>
using namespace std;

int main()
{

    int array[10] = {4, 1, 2, 8, 14, 6, 7, 12, 5, 3};
    int arrayHt[15] = {0};

    for (int i = 0; i < 10; i++)
    {
        arrayHt[array[i]]++;
    }

    for (int i = 1; i <= 14; i++)
    {
        if (arrayHt[i] == 0)
        {
            cout << i << endl;
        }
    }

    // Time complexty is  n+n=2n  -> O(n)

    return 0;
}