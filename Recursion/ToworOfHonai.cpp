#include <iostream>
using namespace std;

 //1 ,2 3
 // 1,3,2 f(2)
 // 1,2,3 f(1)
 //f(0)yok cıkar
 //print((1,3))
 //f(0) cıktı f(1) den artık 
 //f(2) den devam edıyoruz ılk ıc ıce bıttı sonra   1,3,2
 //print((1,2))  1,3,2. a,b,c
 //toh(1,3,1,2) burda gırdı 2. cagrıda gırıyorum.   ???????????
 //toh(0)  burada ılk cagrıya gırdım cıktım ılk satırdan
 //print(3,2)
 //son cagrı toh(0) yine girdik
 // ???? ile işaretlediğim çağrıdan şimdi çıktım ancak.!! ve bu bitince artık n=2 çağrısı bitti f(2) yazdgım adımdaki .
//print((1,3))
//F(2) yine son çağrı için iç içe döngüye giriyoruz.  TOH(2,2,1,3) ile giridik döngü içerisine.  !!!!!
//ilk cagrıya giriyoruz  A=2 , b=1 c=3 n>0 o yuzden  ilk call basladı    TOH(1,2,3,1) ile  
// İLK CALL TOH(0,2,1,3) İLE AMA O DONMEZ
//print((2,1))
//TOH(0,3,2,1) 0 döner buda
// N=3 ün ıkıncı callının TOH(2) ıcındekı ilk toh(1) biter. !!!! OLAN ADIMA DÖNDÜK
//print((2,3))
// son toh(1,1,2,3) ile girdik
// TOH(0) girer 0 dondu usttekı 1 e dondu

   


 int TOH(int n, int A,int B,int C){
 
      if(n>0){
 
          TOH(n-1,A,C,B);   //  1,3,2   fon(2).       2nci cagrı için fon(2)    
          cout<<"("<<A<<","<<C<<")";
          TOH(n-1,B,A,C);        //f(1)
 
      }


 }



int main(){


    TOH(3,1,2,3);


    return 0;

}