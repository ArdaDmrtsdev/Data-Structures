#include <iostream>
using namespace std;


void swap(int *x,int *y){

     int temp;
     temp=*x;
     *x=*y;
     *y=temp;
}

int main(){
    
  int num1=10;
  int num2=15;
 
     cout<<"number 1 : "<<num1<<endl;
     cout<<"number 2 : "<<num2<<endl;

     cout<<"After the Changes: "<<endl;

    swap(&num1,&num2);

     cout<<"number 1 : "<<num1<<endl;
     cout<<"number 2 : "<<num2<<endl;

}