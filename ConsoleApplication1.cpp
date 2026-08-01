#include <iostream>
#include <windows.h>


int countGreater(const int* arr, int size, int pivot)
{
    int left = 0;       // граница включительно
    int right = size;   // граница исключительно, полуинтервал [left, right)

    // Инвариант: искомая позиция первого строго большего элемента
    // всегда лежит внутри [left, right].
    while (left < right)
    {
        int mid = left + (right - left) / 2;  // без переполнения int

        if (arr[mid] <= pivot)
            left = mid + 1;   // сам mid и все левее не подходят
        else
            right = mid;      // arr[mid] подходит, но левее может быть лучше
    }

    // left - индекс первого элемента, строго большего pivot.
    return size - left;
}

int main()
{

    const int arr[] = { 14, 16, 19, 32, 32, 32, 56, 69, 72 };
    const int size = sizeof(arr) / sizeof(arr[0]);

    int pivot = 0;
    std::cout << "enter start point: ";

    if (!(std::cin >> pivot))
    {
        std::cout << "Incorrect enter" << std::endl;
        return 1;
    }

    std::cout << "Number of array elements: "
        << pivot << ": " << countGreater(arr, size, pivot) << std::endl;

    return 0;
}
