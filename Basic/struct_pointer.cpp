#include <iostream>
using namespace std;


struct Rectangle{

   int length=12;
   int breadth=18;

};


int main(){


  struct Rectangle *p;
  // we are point to heap usıng wıth new keyword.
  p=new Rectangle;

  p->length=15;
  p->breadth=7;


  cout<<p->length<<endl;
  cout<<p->breadth<<endl;
    return 0 ;

  }