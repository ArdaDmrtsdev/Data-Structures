#include <iostream>
using namespace std;

int main()
{

    int A[10] = {1, 4, 2, 7, 9, 12, 43, 67, 21, 42};

    int max = A[0];
    int index = 0;

    for (int i = 0; i < 10; i++)
    {
        if (A[i] > max)
        {
            max = A[i];
            index = i;
        }
    }
    max=A[0];
    A[index] = 0;

    for (int i = 0; i < 10; i++)
    {
        if (A[i] > max)
        {
            max = A[i];
        }
    }

    cout << max;
    return 0;
}