#include <iostream>
using namespace std;

struct Rectangle {

    int length;
    int breadth;

};


struct Rectangle * func(struct Rectangle *r){
     
     r->length=10;
     r->breadth=8;
 
     cout<<r->length<<endl<<r->breadth<<endl<<"-------"<<endl;
}


int main(){

      struct Rectangle rec={8,6};
  
      func(&rec);
      cout<<rec.length<<endl<<rec.breadth<<endl;

}