#include <iostream>
#include <string>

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

void print_element(const int arr[], int index) 
{
    int level = get_level(index);
    std::cout << level << " ";
    if (index == 0) 
    {
        std::cout << "root " << arr[index];
    } 
    else 
    {
        int parent_index = (index - 1) / 2;
        int parent_value = arr[parent_index];
        if (index % 2 == 1) 
        {
            std::cout << "left(" << parent_value << ") " << arr[index];
        } 
        else 
        {
            std::cout << "right(" << parent_value << ") " << arr[index];
        }
    }
}

void print_pyramid(const int arr[], int size) 
{
    for (int i = 0; i < size; ++i) 
    {
        print_element(arr, i);
        std::cout << std::endl;
    }
}

bool get_left_child(int current, int size, int& child_index) 
{
    int left = 2 * current + 1;
    if (left < size) 
    {
        child_index = left;
        return true;
    }
    return false;
}

bool get_right_child(int current, int size, int& child_index) 
{
    int right = 2 * current + 2;
    if (right < size) 
    {
        child_index = right;
        return true;
    }
    return false;
}

bool get_parent(int current, int& parent_index) 
{
    if (current == 0) return false;
    parent_index = (current - 1) / 2;
    return true;
}

int main(int argc, char** argv) 
{
    int arr[] = {1, 3, 6, 5, 9, 8};
    int size = sizeof(arr) / sizeof(arr[0]);

    std::cout << "Исходный массив: ";
    print_array(arr, size);
    std::cout << "Пирамида:" << std::endl;
    print_pyramid(arr, size);

    int current_index = 0;
    std::string command;

    do 
    {
        std::cout << "Вы находитесь здесь: ";
        print_element(arr, current_index);
        std::cout << std::endl;
        std::cout << "Введите команду: ";
        std::cin >> command;

        if (command == "exit") 
        {
            break;
        }
        else if (command == "up") 
        {
            int parent_index;
            if (get_parent(current_index, parent_index)) 
            {
                current_index = parent_index;
                std::cout << "Ок" << std::endl;
            } 
            else 
            {
                std::cout << "Ошибка! Отсутствует родитель" << std::endl;
            }
        }
        else if (command == "left")
         {
            int child_index;
            if (get_left_child(current_index, size, child_index)) 
            {
                current_index = child_index;
                std::cout << "Ок" << std::endl;
            } 
            else 
            {
                std::cout << "Ошибка! Отсутствует левый потомок" << std::endl;
            }
        }
        else if (command == "right") 
        {
            int child_index;
            if (get_right_child(current_index, size, child_index)) 
            {
                current_index = child_index;
                std::cout << "Ок" << std::endl;
            }
            else 
            {
                std::cout << "Ошибка! Отсутствует правый потомок" << std::endl;
            }
        }
        else 
        {
            std::cout << "Ошибка! Неизвестная команда" << std::endl;
        }
    } 
    while (true);

    return 0;
}