#include <iostream>
using namespace std;


int main()
{
    //A E I U O
    int sesli=0;
    int sessiz=0;

  char A[]="How are you";
int word=1;

 for(int i=0; A[i]!='\0';i++)
 {

      if (A[i]==' ' && A[i-1]!=' ')
      {
         word++;
      }
      
 }

cout<<word<<"-> word are here"<<endl;



for (int i = 0; A[i]!='\0'; i++)
{
   
       if (A[i]==65 || A[i]==79 ||A[i]==69 || A[i]==73 
         || A[i]==97 || A[i]==111 || A[i]==101 ||A[i]==117)
       {
           sesli++;
       }else if (A[i]!=' ')
       {
           sessiz++;
       }
}

  cout<<"sesli harf sayısı ->"<<sesli<<endl;
  cout<<"sessiz harf sayısı ->"<<sessiz<<endl;


    return 0;
}