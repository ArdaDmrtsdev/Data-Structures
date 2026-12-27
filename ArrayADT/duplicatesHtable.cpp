#include <iostream>
using namespace std;

int main()
{

    int a[10] = {4, 5, 5, 6, 7, 9, 12, 12, 12, 21};
    int h[22] = {0};

    for (int i = 0; i < 10; i++)
    {
        h[a[i]]++;
    }

    for (int i = 0; i <= 21; i++)
    {
        if (h[i] > 1)
        {
            cout << i << "' sayısı -> " << h[i] << " defa tekrarlanmıştır" << endl;
        }
    }

    return 0;
}