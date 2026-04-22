#include <iostream>

void print_array(const int arr[], int size) 
{
    for (int i = 0; i < size; ++i) 
    {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
}

int get_level(int index) 
{
    int level = 0;
    while (index > 0) 
    {
        index = (index - 1) / 2;
        ++level;
    }
    return level;
}

void print_pyramid(const int arr[], int size) 
{
    if (size <= 0) return;

    for (int i = 0; i < size; ++i) 
    {
        int level = get_level(i);
        std::cout << level << " ";

        if (i == 0) 
        {
            std::cout << "root " << arr[i];
        } 
        else 
        {
            int parent_index = (i - 1) / 2;
            int parent_value = arr[parent_index];
            if (i % 2 == 1) 
            {
                std::cout << "left(" << parent_value << ") " << arr[i];
            }
            else 
            {
                std::cout << "right(" << parent_value << ") " << arr[i];
            }
        }
        std::cout << std::endl;
    }
}

int main(int argc, char** argv) 
{
    int arr1[] = {1, 3, 6, 5, 9, 8};
    int size1 = sizeof(arr1) / sizeof(arr1[0]);
    std::cout << "Исходный массив: ";
    print_array(arr1, size1);
    std::cout << "Пирамида:" << std::endl;
    print_pyramid(arr1, size1);
    std::cout << std::endl;

    int arr2[] = {94, 67, 18, 44, 55, 12, 6, 42};
    int size2 = sizeof(arr2) / sizeof(arr2[0]);
    std::cout << "Исходный массив: ";
    print_array(arr2, size2);
    std::cout << "Пирамида:" << std::endl;
    print_pyramid(arr2, size2);
    std::cout << std::endl;

    int arr3[] = {16, 11, 9, 10, 5, 6, 8, 1, 2, 4};
    int size3 = sizeof(arr3) / sizeof(arr3[0]);
    std::cout << "Исходный массив: ";
    print_array(arr3, size3);
    std::cout << "Пирамида:" << std::endl;
    print_pyramid(arr3, size3);

    return 0;
}