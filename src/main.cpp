#include "../DynamicArray.h"

int main()
{
    DynamicArray array;

    array.push_back(100);
    array.push_back(100);
    array.push_back(100);

    array.print();

    array.insert(1, 34);

    array.print();

    array.insert(2, 66);

    array.print();

    array.insert(3, 78);

    array.print();

    array.push_back(55);

    array.print();

    array.insert(7, 88);

    array.print();

    array.erase(2);

    array.print();
    
    return 0;
}