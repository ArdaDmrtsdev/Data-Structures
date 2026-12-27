#include <iostream>
using namespace std;


void fun(int n){

     if(n>0){

    fun(n-1);
    cout<<n<<endl;
    

 }

}



int main(){

  fun(3);


  int x=3;
  int i=1;

       while(x>=i){
      
        cout<<i<<endl;
         i++;
       


       }


  return 0 ; 

}