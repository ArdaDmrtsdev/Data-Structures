#include <iostream>
using namespace std;

void duplicate2()
{
    int j = 0;
    int Array[10] = {3, 6, 8, 8, 10, 12, 15, 15, 15, 20};

    for (int i = 0; i < 9; i++)
    {
        if (Array[i] == Array[i + 1])
        {
            j = i + 1;
            while (Array[j] == Array[i])
                j++;
            cout << "Appearing : " << Array[i] << " value is : " << j - i << " : times";
            i = j - 1;
        }
    }
}

int main()
{

    int A[10] = {3, 5, 5, 6, 7, 8, 8, 8, 9};
    int lastUpdate = 0;

    for (int i = 0; i < 10; i++)
    {
        if (A[i] == A[i + 1] && A[i] != lastUpdate)
        {
            cout << "Thhe Duplicate elements are :" << A[i] << endl;
            lastUpdate = A[i];
        }
    }

    duplicate2();

    return 0;
}