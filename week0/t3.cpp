#include <iostream>

void printArray(size_t* arr, const size_t k) {
    for(size_t i=0;i<k;i++){
        std::cout<< arr[i] << ' ';
    }
    std::cout<<'\n';
}

//efficient way
void printCombLex(const size_t prev, const size_t currIdx, size_t* const arr, const size_t n, const size_t k) {
    if(currIdx == k) {
        printArray(arr, k);
        return;
    }

    if( n - prev < k - currIdx ) {
        return;
    }    

    for(size_t i = prev + 1; i<= n; i++) {
        arr[currIdx] = i;
        printCombLex(arr[currIdx], currIdx+1, arr, n, k);
    }

}

//naive approach with extra edges in the recursion tree
// void printCombLex(const size_t prev, const size_t currIdx, size_t* const arr, const size_t n, const size_t k) {
//     if(currIdx == k) {
//         printArray(arr, k);
//         return;
//     }

//     for(size_t i = prev + 1; i<= n; i++) {
//         arr[currIdx] = i;
//         printCombLex(arr[currIdx], currIdx+1, arr, n, k);
//     }

// }

int main() {
    size_t n = 0, k = 0;
    std::cin>> n >> k;
    size_t* arr = new size_t[k]{0};

    printCombLex(0, 0, arr, n, k);
    return 0;
}