#include <iostream>
using namespace std;

struct Array
{

    int A[10];
    int size;
    int length;
};

int binarySearch(struct Array arr, int key)
{
    int l = 0;
    int h = arr.length - 1;
    int mid;

    while (l <= h)
    {

        mid = (l + h) / 2;
        if (arr.A[mid] == key)
            return mid;
        else if (key < arr.A[mid])
        {
            h = mid - 1;
        }
        else
        {

            l = mid + 1;
        }
    }

    return -1;
}

//Recursion version.
int RecBinSearch(struct Array arr, int key, int l, int h)
{

    if (l <= h)
    {
        int mind;
        mind = (l + h) / 2;
        if (arr.A[mind] == key)
        {
            return mind;
        }
        else if (key < arr.A[mind])
        {
            h = mind - 1;
            return RecBinSearch(arr, key, l, h);
        }
        else
        {

            l = mind + 1;
            return RecBinSearch(arr, key, l, h);
        }
    }

    return -1;
}

int main()
{

    struct Array arr = {{2, 3, 4, 5}, 10, 5};
    cout << RecBinSearch(arr, 2, 0, arr.length - 1) << endl;
    cout << RecBinSearch(arr, 4, 0, arr.length - 1) << endl;
    return 0;
}