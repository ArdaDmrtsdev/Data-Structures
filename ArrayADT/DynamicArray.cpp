#include <iostream>
using namespace std;

int main()
{

    int *p;
    p = new int[5];
    p[0] = 12, p[1] = 32, p[2] = 16, p[3] = 56, p[4] = 5;

    int *q;
    q = new int[10];

    for (int i = 0; i < 5; i++)
    {
        q[i] = p[i];
    }

    delete[] p;
    p = q;
    q = NULL;

    for (int i = 0; i < 10; i++)
    {
        cout << p[i] << endl;
    }

    return 0;
}
