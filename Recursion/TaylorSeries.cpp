#include <iostream>
using namespace std;


double e(int x,int n){

 double static p=1,f=1;

    if(n==0)
    return 1;

    double r=e(x,n-1);
    p=x*p;
    f=p*f;
    return r + p/f;

}




int main(){


      cout<<e(2,10);
    return 0;

}