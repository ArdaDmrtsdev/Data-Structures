#include <iostream>
using namespace std;

int main()
{

  int array[10] = {7, 8, 9, 10, 12, 13, 14, 17, 18, 19};

  int diff = array[0] - 0;

  // hata 4ncu ındexte. 12-4=8;
  //  diff=7

    //7 ncı ındexte fark 17-7= 10 farkın  8 olması gerekıyordu 2 number eksık demekkı  8+7=15 eksık yazdır
    //diifi ++  9 e tası  9 halen 17-7=10 dan kucuk demekkı bır sayı arada daha eksık   9+7=16 eksik yazdır diff++ 10 

  for (int i = 0; i < 10; i++)
  {

    if (array[i] - i != diff)
    {

      while (diff < array[i] - i)
      {
        cout << "The difference number is : " << i + diff << endl;
        diff++;
      }
    }
  }
}