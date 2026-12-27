#include <iostream>
using namespace std;

template <class T>
class Array
{

private:
    T *A;
    T size;
    T length;

public:
    Array()
    {
        size = 10;
        A = new T[size];
        length = 0;
    }

    Array(T size)
    {
        this->size = size;
        length = 0;
        A = new T[this->size];
    }
    ~Array()
    {
        delete[] A;
    }

    void Display();
    void Insert(int index, T element);
    int Delete(int index);
};

template <class T>
void Array<T>::Display()
{
    for (int i = 0; i < length; i++)
    {
        cout << A[i] << endl;
    }
}

template <class T>
void Array<T>::Insert(int index, T element)
{
    if (index >= 0 && index <= length)
    {
        for (int i = length; i > index; i--)
        {
            A[i] = A[i - 1];
        }
        A[index] = element;
        length++;
    }
}
template <class T>
int Array<T>::Delete(int index)
{
    int x = 0;
    if (index >= 0 && index < length)
    {
        x = A[index];
        for (int i = index; i < length - 1; i++)
            A[i] = A[i + 1];

        length--;
        return x;
    }
    return -1;
}

int main()
{

    Array <char> arr(10);
    arr.Insert(0, 'A');
    arr.Insert(1, 'R');
    arr.Insert(2, 'D');
    arr.Delete(1);
    arr.Display();

    return 0;
}