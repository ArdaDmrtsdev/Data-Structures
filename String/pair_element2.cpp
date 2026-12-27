#include <iostream>
using namespace std;

int main()
{

    int Array[10] = {1, 3, 4, 5, 6, 8, 9, 10, 12, 14};

    int i = 0;
    int j = 9;
    int key = 10;

    while (i < j)
    {

        if (Array[i] + Array[j] == key)
        {
            cout << Array[i] << " + " << Array[j] <<" = "<< Array[i] + Array[j] << endl;
            i++;
            j--;
        }
        else if (Array[i] + Array[j] > key)
        {
            j--;
        }
        else
            i++;
    }
}