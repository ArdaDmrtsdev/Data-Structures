#include <iostream>
using namespace std;

bool polid()
{

    char A[] = "arda";
    int len;

    //+++++

    for (len = 0; A[len] != '\0'; len++)
    {
    }
    len = len - 1;

    for (int i = 0; A[i] != '\0'; i++, len--)
    {

        if (A[i] != A[len])
        {
            return false;
        }
    }
      
      return true;
}

int main()
{

     cout<<polid();

    return 0;
}