#include <iostream>

void print_dynamic_array(int* arr, int logical_size, int actual_size) 
{

    std::cout << "Динамический массив: ";

    for (int i = 0; i < actual_size; ++i) 
    {
        if (i < logical_size) 
        {
            std::cout << arr[i];
        }
        else 
        {
            std::cout << "_";
        }
        if (i < actual_size - 1) 
        {
            std::cout << " ";
        }
    }

    std::cout << std::endl;
}

int* append_to_dynamic_array(int* arr, int& logical_size, int& actual_size, int new_element) 
{
    if (logical_size < actual_size)
    {
        arr[logical_size] = new_element;
        logical_size++;
        return arr;
    }

    int new_actual_size = actual_size * 2;
    int* new_arr = new int[new_actual_size];

    for (int i = 0; i < logical_size; ++i)
    {
        new_arr[i] = arr[i];
    }

    new_arr[logical_size] = new_element;

    logical_size++;
    actual_size = new_actual_size;

    delete[] arr;

    return new_arr;
}

int main() 
{
    setlocale(LC_ALL, "RU");

    int actual_size, logical_size;

    while (true) 
    {
        std::cout << "Введите фактический размер массива: ";
        std::cin >> actual_size;

        std::cout << "Введите логический размер массива: ";
        std::cin >> logical_size;

        if (logical_size > actual_size) 
        {
            std::cout << "Ошибка! Логический размер массива не может превышать фактический!" << std::endl;
            continue;
        }

        break;
    }

    int* arr = new int[actual_size];

    for (int i = 0; i < logical_size; ++i) 
    {
        std::cout << "Введите arr[" << i << "]: ";
        std::cin >> arr[i];
    }

    print_dynamic_array(arr, logical_size, actual_size);

    int new_element;

    std::cout << "Введите элемент для добавления (0 для завершения): ";
    std::cin >> new_element;

    while (new_element != 0) 
    {
        arr = append_to_dynamic_array(arr, logical_size, actual_size, new_element);

        print_dynamic_array(arr, logical_size, actual_size);

        std::cout << "Введите элемент для добавления (0 для завершения): ";
        std::cin >> new_element;
    }

    std::cout << "Спасибо! Ваш массив: ";
    print_dynamic_array(arr, logical_size, actual_size);

    delete[] arr;

    return EXIT_SUCCESS;
}
