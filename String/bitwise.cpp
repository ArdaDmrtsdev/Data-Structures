#include <iostream>
using namespace std;

int main()
{

    char A[] = "finding";
    int x = 0, H = 0;

    for (int i = 0; A[i] != '\0'; i++)
    {
        x = 1;

        x = x << A[i] - 97;
        if ((x & H) > 0) //This is a mask perform .
        {
            cout << "Duplicate number is ->" << A[i] << endl;
        }
        else
        {
            H = x | H;  //This is a merge perform.
        }
    }

    return 0;
}