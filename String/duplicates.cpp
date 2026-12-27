#include <iostream>
using namespace std;

int main()
{
    // 97-122
    // 65-90
    char a[] = "finding";
    int htable[42] = {0};

    for (int i = 0; a[i] != '\0'; i++)
    {
        if (a[i] >= 97 && a[i] <= 122)
        {
            htable[a[i] - 71]++;
        }
        else if (a[i] >= 65 && a[i] <= 90)
        {
            htable[a[i] - 65]++;
        }
    }

    for (int i = 0; i < 42; i++)
    {
        if (i <= 25)
        {
            if (htable[i] > 1)
            {
                cout << "Duplicate letter is : " << i + 65 << " ->" << htable[i] << endl;
            }
        }
        else
        {
            if (htable[i] > 1)
            {
                cout << "Duplicate letter is : " << i + 71 << " ->" << htable[i] << endl;
            }
        }
    }

    return 0;
}