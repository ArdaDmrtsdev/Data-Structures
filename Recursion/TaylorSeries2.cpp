#include <iostream>
using namespace std;

double e(int x, int n)
{

    static double r = 1;

    if (n == 0)
        return 1;

    r = (1 + (x * r / n));
    e(x, n - 1);
    return r;
}

double e2(int x, int n)
{

    static double r = 1;

    if (n == 0)
        return 1;

   while(n>0)
    {
           r=1+(r*x/n);
           n--;
    }

    return r;
}

int main()
{
    cout << e(2, 10)<<endl;
    cout<< e2(2,10);

    return 0;
}