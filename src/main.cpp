#include "../DynamicArray.h"

int main()
{
    DynamicArray array;

    array.push_back(100);
    array.push_back(100);
    array.push_back(100);

    array.print();

   DynamicArray new_array;

   new_array = array;

   new_array.print();
    
    return 0;
}