#include <iostream>
using namespace std;

class Rectangle
{

private:
    int length;
    int breadth;

public:
    Rectangle()
    {

        length = 1;
        breadth = 1;
    }
    Rectangle(int l, int b)
    {

        length = l;
        breadth = b;
    }

    int getLength()
    {
        return length;
    }
    void setLength(int l)
    {
        length = l;
    }

    int Area()
    {
        return length*breadth;
    }

    int perimeter()
    {
        return 2 * (length + breadth);
    }

};

  int main()
{
      Rectangle r(10,6);
      r.setLength(100);
      cout<<r.Area()<<endl<<r.perimeter();
      

      return 0;
}