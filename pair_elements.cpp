#include <iostream>
using namespace std;

void htable()
{
    int Array[10] = {0,1, 2, 3, 4, 5, 6, 7, 8, 9};

    int AHtable[10] = {0};
    int key = 10;

    for (int i = 0; i < 10; i++)
    {
        if (AHtable[key - Array[i]] != 0)
            cout << "Htable Method :" << Array[i]<< " + "<<key-Array[i]<<endl;
        AHtable[Array[i]]++;
    }
}

int main()
{

    int key = 10;

    int Array[10] = {0,1, 2, 3, 4, 5, 6, 7, 8, 9};

    for (int i = 0; i < 9; i++)
    {

        for (int j = i + 1; j < 10; j++)
        {

            if (Array[i] + Array[j] == key)

                cout << "a+b :" << Array[i] << "+" << Array[j] << endl;
        }
    }

     htable();
    return 0;
}