#include <iostream>
using namespace std;

int main(){

  int A=12;
  int &r=A;

  //referances do not consume memory , but pointers consume the memory. 

  cout<<A<<endl<<r<<endl;


    return 0;
}