#include <iostream>
using namespace std;

int fib3(int n)
{

    int r = 0;
    int s = 0;
    int t = 1;

    if (n <= 1)
        return n;

    for (int i = 2; i <= n; i++)
    {

        r = s + t;
        s = t;
        t = r;
    }

    return r;
}

// O(2^n) 15 call
int fib2(int n)
{

    if (n <= 1)
        return n;

    return fib2(n - 2) + fib2(n - 1);
}

int f[10];

//Memoization  O(n). N+1 call
int fib(int n)
{

    if (n <= 1)
    {
        f[n] = n;
        return n;
    }

    if (f[n]==-1)
    {
        f[n-2]=fib(n-2);
    }else
     return f[n];

    if(f[n]==-1){

        f[n-1]=fib(n-1);
    }else
    return f[n];

    return f[n-2]+ f[n-1];
}



int main()
{
    for (int i = 0; i < 10; i++)
    {
        f[i] = -1;
    }

    cout << fib(7) << endl;
    cout << fib2(7) << endl;
    cout << fib3(7);
    return 1;
}
