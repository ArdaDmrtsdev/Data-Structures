#include <iostream>
using namespace std;

int fact(int n)
{

    if (n == 0)
        return 1;
    return  fact(n-1) *n;
}

int nCr(int n, int r)
{
    int t1=0;
    int t2=0;
    int t3=0;
     
    t1=fact(n);
    t2=fact(r);
    t3=fact(n-r);
    return t1 / (t2*t3);
}


//Recursion Version
int nCr2(int  n, int r){

     if(n==r || r==0  )
     return 1;

     return nCr2(n-1,r-1)+nCr2(n-1,r);


}

int main()
{
       cout<<nCr(5,3)<<endl;
       cout<<nCr2(5,3)<<endl;
    return 0;
}