#include <iostream>
using namespace std;

struct Array
{

    int *A;
    int size;
    int length;
};

struct Array2
{

    int A[10];
    int size;
    int length;
};

void display(struct Array arr)
{

    for (int i = 0; i < arr.length; i++)
    {

        cout << arr.A[i] << endl;
    }

    cout << "Length of array -> " << arr.length << endl;
    cout << "size of array ->" << arr.size << endl;
}

void append(struct Array *arr, int element)
{
    if (arr->length < arr->size)
    {

        arr->A[arr->length++] = element;
    }
}

void insert(struct Array *arr, int index, int element)
{

    if (index >= 0 && index <= arr->length && arr->length < arr->size)
    {

        for (int i = arr->length; i > index; i--)
            arr->A[i] = arr->A[i - 1];

        arr->A[index] = element;
        arr->length++;
    }
}

int deleteElement(struct Array *arr, int index)
{

    int x = 0;

    if (index < arr->length && index >= 0)
    {
        x = arr->A[index];

        for (int i = index; i < arr->length - 1; i++)

            arr->A[i] = arr->A[i + 1];

        arr->length--;

        return x;
    }

    return 0;
}

void swap(int *x, int *y)
{

    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
}

int LinearSeacrh(struct Array2 *arr, int elements)
{

    for (int i = 0; i < arr->length; i++)
    {

        if (arr->A[i] == elements)
        {
            // swap(arr->A[i], arr->A[i - 1]); // Transposition method
            swap(arr->A[i], arr->A[0]); // front move method
            return i;
        }
    }

    return -1;
}

int BinarySearch(struct Array arr, int elements)
{
    int l = 0;
    int h = arr.length - 1;
    int mid;

    while (l <= h)
    {
        mid = (l + h) / 2;
        if (arr.A[mid] == elements)
            return mid;
        else if (elements > arr.A[mid])
            l = mid + 1;
        else
        {
            h = mid - 1;
        }
    }
    return -1;
}

int Get(struct Array2 arr2, int index)
{

    if (index < arr2.length && index >= 0)
    {

        return arr2.A[index];
    }
    return -1;
}

void Set(struct Array2 *arr2, int index, int value)
{

    if (index < arr2->length && index >= 0)
    {
        arr2->A[index] = value;
    }
}

int max(struct Array2 arr2)
{
    int max = arr2.A[0];
    for (int i = 1; i < arr2.length; i++)
    {
        if (arr2.A[i] > max)
            max = arr2.A[i];
    }

    return max;
}

int min(struct Array2 arr2)
{
    int min = arr2.A[0];

    for (int i = 1; i < arr2.length; i++)
    {
        if (arr2.A[i] < min)
            min = arr2.A[i];
    }

    return min;
}

int sum(struct Array arr2)
{
    int total = 0;
    for (int i = 0; i < arr2.length; i++)
    {
        total = total + arr2.A[i];
    }
    return total;
}

// Recursion version
int sum2(int A[], int n)
{
    if (n < 0)
        return 0;
    else
        return sum2(A, n - 1) + A[n];
}

// float avg(struct Array2 arr2)
// {
//     float total = (float)sum(arr2);
//     return total / (float)arr2.length;
// }

void reverse(struct Array2 *arr2)
{
    int j;
    int *B;
    B = new int[arr2->length];

    for (int i = arr2->length - 1, j = 0; i >= 0; i--, j++)

        B[j] = arr2->A[i];

    for (int i = 0; i < arr2->length; i++)

        arr2->A[i] = B[i];
}

void reverse2(struct Array2 *arr2)
{
    int j;

    for (int i = 0, j = arr2->length - 1; i < j; i++, j--)
        swap(&arr2->A[j], &arr2->A[i]);
}

void InsertSort(struct Array2 *arr, int element)
{
    if (arr->length == arr->size)
        return;

    int i = arr->length - 1;

    while (i >= 0 && arr->A[i] > element)
    {
        arr->A[i + 1] = arr->A[i];
        i--;
    }
    arr->A[i + 1] = element;
    arr->length++;
}

bool IsSorted(struct Array2 arr)
{
    for (int i = 0; i < arr.length - 1; i++)
    {
        if (arr.A[i] > arr.A[i + 1])
            return false;
    }
    return true;
}

void ReArrenge(struct Array2 *arr)
{

    int i = 0;               // hold the negative numbers
    int j = arr->length - 1; // hold the positive numbers

    while (i < j)
    {
        while (arr->A[i] < 0)
            i++;
        while (arr->A[j] >= 0)
            j--;
        if (i < j)
            swap(&arr->A[j], &arr->A[i]);
    }
}

struct Array2 *merge(struct Array2 arr2, struct Array2 arr3)
{
    int i, j, k;
    i = j = k = 0;

    struct Array2 *array4 = new Array2;

    while (i < arr2.length && j < arr3.length)
    {

        if (arr2.A[i] < arr3.A[j])
            array4->A[k++] = arr2.A[i++];
        else
            array4->A[k++] = arr3.A[j++];
    }

    for (; i < arr2.length; i++)
        array4->A[k++] = arr2.A[i];
    for (; j < arr3.length; j++)
        array4->A[k++] = arr3.A[j];

    array4->length = arr2.length + arr3.length;
    array4->size = 10;
    return array4;
}

struct Array2 *Union(struct Array2 arr2, struct Array2 arr3)
{
    int i, j, k;
    i = j = k = 0;

    struct Array2 *arr4;
    arr4 = new Array2;

    while (i < arr2.length && j < arr3.length)
    {

        if (arr2.A[i] < arr3.A[j])
        {
            arr4->A[k++] = arr2.A[i++];
        }
        else if (arr3.A[j] < arr2.A[i])
        {
            arr4->A[k++] = arr3.A[j++];
        }
        else
        {
            arr4->A[k++] = arr2.A[i++];
            j++;
        }
    }

    for (; i < arr2.length; i++)
        arr4->A[k++] = arr2.A[i];
    for (; j < arr3.length; j++)
        arr4->A[k++] = arr3.A[j];

    arr4->length = k;
    arr4->size = 10;
    return arr4;
}

struct Array2 *Intersection(struct Array2 arr2, struct Array2 arr3)
{
    int i, j, k;
    i = j = k = 0;
    struct Array2 *arr4 = new Array2;

    while (i < arr2.length && j < arr3.length)
    {

        if (arr2.A[i] < arr3.A[j])
            i++;
        else if (arr3.A[j] < arr2.A[i])
            j++;
        else
        {
            arr4->A[k++] = arr2.A[i++];
            j++;
        }
    }

    arr4->size = 10;
    arr4->length = k;
    return arr4;
}

struct Array2 *Different(struct Array2 arr2, struct Array2 arr3)
{
    int i, j, k;
    i = j = k = 0;
    struct Array2 *arr4 = new Array2;

    while (i < arr2.length && j < arr3.length)
    {

        if (arr2.A[i] < arr3.A[j])
        {
            arr4->A[k++] = arr2.A[i++];
        }
        else if (arr3.A[j] < arr2.A[i])
        {
            j++;
        }
        else
        {
            i++;
            j++;
        }
    }
    for (; i < arr2.length; i++)
        arr4->A[k++] = arr2.A[i++];

    arr4->size = 10;
    arr4->length = k;
    return arr4;
}

int main()
{
    struct Array arr;
    struct Array2 arr2 = {{2, 6, 10, 15, 25}, 10, 5}; // static array
    struct Array2 arr3 = {{3, 6, 7, 15, 20}, 10, 5};
    struct Array2 *arr4;

    int ch;
    int element;
    int index;

    cout << "enter size of array : ";
    cin >> arr.size;
    arr.A = new int[arr.size];

    do
    {

        cout << "Menu" << endl;
        cout << "1. Insert" << endl;
        cout << "2. Delete" << endl;
        cout << "3. Search" << endl;
        cout << "4. Sum" << endl;
        cout << "5. Display" << endl;
        cout << "6. Exit" << endl;

        cout << "Enter your Choice : ";
        cin >> ch;

        switch (ch)
        {
        case 1:
            cout << "Enter an element and index ";
            cin >> element >> index;
            insert(&arr, index, element);
            break;
        case 2:
            cout << "Enter index: ";
            cin >> index;
            cout << deleteElement(&arr, index);
            break;
        case 3:
            cout << "Enter Element to search : ";
            cin >> element;
            cout << BinarySearch(arr, element);
            break;
        case 4:
            cout << "Sum is : ";
            cout << sum(arr);
            break;
        case 5:
            display(arr);
        case 6:
          cout<<"Exisiting..";
          break;
        default :
         cout<<"Invalid Number!";
        }

    } while (ch < 6);

    return 0;
}