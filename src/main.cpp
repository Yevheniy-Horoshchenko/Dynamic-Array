#include "../DynamicArray.h"

int main()
{
    DynamicArray array;

    array.push_back(100);
    array.push_back(100);
    array.push_back(100);

    array.print();

    DynamicArray copyArray = array;

    copyArray.print();

    copyArray.push_back(5);

    copyArray.print();
    
    return 0;
}