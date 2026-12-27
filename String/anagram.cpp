#include <iostream>
using namespace std;

int main()
{

    char A[] = "decimal";
    char B[] = "medical";
    int H[26] = {0};
    int j;

    for (int i = 0; A[i] != '\0'; i++)
    {

        H[A[i] - 97]++;
    }

    for (j = 0; B[j] != '\0'; j++)
    {

        H[B[j] - 97]--;
        if (H[B[j]-97] < 0)
        {
            cout << "Not anagram";
            break;
        }
    }
    if (B[j] == '\0')
        cout << "An anagram";

    return 0;
}