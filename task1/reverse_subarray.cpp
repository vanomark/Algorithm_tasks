#include <stdio.h>
#include <cassert>

// input array: 1, 2, 3, 4, 5, 6, 7
// result:      5, 6, 7, 1, 2, 3, 4

void print_array(int* array, size_t n) 
{
    assert(array);

    for (size_t i = 0; i < n; i++) printf("%d ", array[i]);
    printf("\n");
};

template<typename T>
void swap(T &a, T &b) 
{
    T temp = a;
    a = b;
    b = temp;
};

int reverse_array(int* array, size_t left, size_t right)
{   
    assert(array);

    for (;left < right; left++, right--) 
        swap(array[left], array[right]);

    return 0;
};


int main() 
{
    int a[] = {1, 2, 3, 4, 5, 6, 7};
    size_t n = sizeof(a)/sizeof(int);
    size_t k = 3;
    print_array(a, n);

    reverse_array(a, 0, n - 1);
    reverse_array(a, 0, k - 1);
    reverse_array(a, k, n - 1);
    // алгоритм выполняется за O(n), т.к. нет вложенных циклов
    // а развертывание массива происходит фикс кол-во раз
    print_array(a, 7); 

    return 0;
}

