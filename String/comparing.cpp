#include <iostream>
using namespace std;

int main()
{

    char A[] = "painter";
    char B[] = "painting";

    int i, j;

    for (i=0,j=0 ; A[i] != '\0' && B[j] != '\0'; i++, j++)
    {
        if ((A[i] + 32) != (B[j] + 32))
        {
            break;
        }
    }

    if (A[i]+32 == B[j]+32)
    {
        cout << "Equal" << endl;
    }
    else if (A[i]+32 > B[j]+32)
    {
        cout << "Greater";
    }
    else
        cout << "Smaller";

    return 0;
}