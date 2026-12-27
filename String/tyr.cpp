#include <iostream>
using namespace std;

struct Array
{

    int A[10];
    int size;
    int length;
};

void display(struct Array *arr)

{

    for (int i = 0; i < arr->length; i++)
    {
        cout << arr->A[i] << endl;
    }
    cout << "length:" << arr->length << endl;
}

void append(struct Array *arr, int element)
{

    if (arr->length << arr->size)
    {

        arr->A[arr->length] = element;
        arr->length++;
    }
}

void insert(struct Array *arr, int index, int value)
{

    if (index <= arr->length && arr->length < arr->size, index >= 0)
    {

        for (int i = arr->length; i > index; i--)

        {
            arr->A[i] = arr->A[i - 1];
        }

        arr->A[index] = value;
        arr->length++;
    }
}

int deleteElement(struct Array *arr, int index)
{

    if (arr->length > index)
    {

        for (int i = index; i < arr->length - 1; i++)

            arr->A[index] = arr->A[i + 1];
        arr->length--;
    }
}

void swap(int *x,int *y)
{
   int temp;
   temp=*x;
   *x=*y;
   *y=*x;

}

int linearSearch(struct Array arr,int elements)
{

       for(int i=0; i<arr.length;i++)
       { 
            if(arr.A[i]==elements)
            {
                 //swap(&arr.A[i],&arr.A[i-1]);  //Transposition
                 swap(&arr.A[i],&arr.A[0]);    //Move to Hear or Front;
                 return i;
            }

       }

    return 0;
}

int main()
{
    struct Array arr = {{2, 3, 4, 5, 6}, 10, 5};

  
   

    return 0;
}