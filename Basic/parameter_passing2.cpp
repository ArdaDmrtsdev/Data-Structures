#include <iostream>
using namespace std;

void swap(int &x , int &y){

     int temp;
     temp=x;
     cout<<"temp: "<<temp<<endl;
     x=y;
     cout<<"x: "<<x<<endl;
     y=temp;
     cout<<"y: "<<y<<endl;

}
int main(){
 
     int num1=12;  //x
     int num2=24;  //y

      swap(num1,num2);
      cout<<"number one : "<<num1<<endl;
      cout<<"number two : "<<num2<<endl;

    return 0;
}