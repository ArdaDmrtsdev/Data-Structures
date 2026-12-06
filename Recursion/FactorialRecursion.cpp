#include <iostream>
using namespace std;


int fact(int n){

    if (n==0)
    {
        return 1;
    }else{

       return fact(n-1)*n;

    }
    
}


//A more productive version.
int fun(int n){

 int s=1;

  if (n==0)
  {
     return 1;
  }
  

 for(int i=1; i<=n; i++){

      s=i*s;

 }

 return s;

}




int main(){


          cout<<fact(5)<<endl;
          cout<<fun(5);

    return 0 ;
}