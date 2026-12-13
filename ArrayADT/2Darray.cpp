#include <iostream>
using namespace std;

int main()
{

    int A[3][4] = {{1, 2, 3, 4}, {2, 3, 5, 7}, {7, 8, 9, 3}};

    int *B[3];

    B[0] = new int[4];
    B[1] = new int[4];
    B[2] = new int[4];

    int **C;     //Pointer gösteren bir pointerdır heapteki pointerı gösterir.
    C = new int*[3];  //we are created array have  three member inside the heap memory.

    C[0] = new int[4];
    C[1] = new int[4];
    C[2] = new int[4];


    cout<<A[1][1]<<endl<<"AAAA";

    for (int i = 0; i < 3; i++)
    {

        for (int j = 0; j < 4; j++)
        {

            cout << A[i][j];
        }
        cout << " " << endl;
    }

    return 0;
}