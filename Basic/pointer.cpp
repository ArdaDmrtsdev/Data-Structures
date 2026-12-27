#include <iostream>
using namespace std;

int main(){


    int *p;
    p= new int[5];
    cout<<sizeof(p)<<endl;
    p[0]=2;
    p[1]=90;
    p[2]=22;
    p[3]=34;
    p[4]=78;

     cout<<"------"<<endl;
    for (int i = 0; i <5; i++)
    {
          cout<<p[i]<<endl;
    }
    delete[ ]p;
    return 0 ;
}