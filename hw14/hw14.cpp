#include "hw14.h"

int main()
{
    Array<int> arr1;
    arr1.getSize();
    arr1.isEmpty();

    for (int i = 0; i < 12; i++)
        arr1.add(i);

    arr1.getUpperBound();
    arr1.getAt(5);
    arr1.setAt(5, 55);
    arr1.getAt(5);

    arr1.InsertAt(100, 5);
    arr1.getAt(5);

    arr1.removeAt(5);
    arr1.getAt(5);

    arr1.freeExtra();
    arr1.getSize();

    arr1.removeAll();
    arr1.isEmpty();

    Array<int> arr2;
    for (int i = 0; i < 7; i++)
        arr2.add(i * 10);

    arr2.getSize();

    arr1.Append(arr2);
    arr1.getSize();

    arr1.getAt(0);
    arr1.getAt(6);

}
