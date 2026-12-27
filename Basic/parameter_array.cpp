#include  <iostream>
using namespace std;

void func(int A[]){

   cout<<sizeof(A)/sizeof(int)<<endl;

    A[0]=31;
    cout<<A[0]<<endl;

}


int main(){

  int array[]={12,34,82,98,45,41};
  cout<<sizeof(array)/sizeof(int)<<endl;

  for(int i :array){
    
     cout<<i<<" "<<endl;
  }

    func(array);
 
   cout<<array[0];
    return 0;
}