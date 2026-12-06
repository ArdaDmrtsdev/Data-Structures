#include <iostream>
using namespace std;

int pow(int n, int x)
{

    if (x == 0)
    {

        return 1;
    }

    return pow(n, x - 1) * n;
}


//This is more productive method
int pow2(int m, int x)
{

    if (m == 0)
        return 1;

    if (x % 2 == 0)
        return pow2(m * m, x / 2);
    else
        return m * pow2(m, x - 1);
}

int main()
{
    cout << pow(2, 3)<<endl;
    cout << pow2(2, 3);
    return 0;
}