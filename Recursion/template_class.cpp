#include <iostream>
using namespace std;

template <class T>
class Arithmetic
{
private:
    
    T a;
    T b;

public:
    Arithmetic(T a, T b);
    T add();
    T sub();
};

template <class T>
Arithmetic<T>::Arithmetic(T a, T b)
{
    this->a = a;
    this->b = b;
}

template <class T>
T Arithmetic<T>::add()
{
    return a + b;
}

template <class T>
T Arithmetic<T>::sub()
{

    return a - b;
}

int main()
{

    Arithmetic<float> art(9.21, 5.20);
    cout << art.add() << endl
         << art.sub() << endl;
    return 0;
}

// First write the code normally integer  afterwards change the data type to  T  generic.
// This is  more effective then  writing the code  generic directly.
