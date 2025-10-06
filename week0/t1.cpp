#include <iostream>

size_t findNthElement(const int n, int* arr) {
    if(n <= 3) {
        return arr[n];
    }

    arr[n] = 6*findNthElement(n - 1, arr) - 5*findNthElement(n - 2, arr) + 7*findNthElement(n - 3, arr);

    return arr[n];
}

int main() {
    size_t n = 0;
    std::cin>>n;

    const size_t size = n <= 3 ? 4 : n + 1; 
    int* arr = new int [size];
    arr[1] = 1;
    arr[2] = 3;
    arr[3] = 5;

    std::cout<<findNthElement(n, arr);

    delete[] arr;
    return 0;
}