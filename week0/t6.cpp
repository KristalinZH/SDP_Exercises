#include <iostream>
#include <vector>

void printVector(const std::vector<int>& vec) {
    for(size_t i = 0; i< vec.size(); i++){
        std::cout<<vec[i]<<' ';
    }
}


void merge(std::vector<int>& vec, const size_t left, const size_t mid, const size_t right) {
    const size_t leftSize = mid - left + 1;
    const size_t rightSize = right - mid;

    std::vector<int> leftVec(leftSize), rightVec(rightSize);
    for(size_t i = 0;i<leftSize;i++){
        leftVec[i] = vec[left + i];
    }
    for(size_t i = 0;i<rightSize;i++){
        rightVec[i] = vec[mid + 1 + i];
    }

    size_t idxLeft = 0, idxRight = 0;

    for(size_t i = left; i<= right; i++) {
        if(idxLeft == leftSize) {
            vec[i] = rightVec[idxRight++];
            continue;
        }
        if(idxRight == rightSize) {
            vec[i] = leftVec[idxLeft++];
            continue;
        }

        if(leftVec[idxLeft] <= rightVec[idxRight]) {
            vec[i] = leftVec[idxLeft++];
        }
        else{
            vec[i] = rightVec[idxRight++];
        }
    }

}

void mergeSort(std::vector<int>& vec, const size_t left, const size_t right) {

    if(left>= right) {
        return;
    }

    const size_t mid = left + (right - left) / 2;

    mergeSort(vec, left, mid);
    mergeSort(vec, mid + 1, right);
    merge(vec, left, mid ,right);

}

int main() {
    size_t n = 0;
    std::cin >> n;

    std::vector<int> vec (n, 0);
    for(size_t i =0; i<n;i++){
        std::cin>>vec[i];
    }

    mergeSort(vec, 0 , vec.size() - 1);
    printVector(vec);
    return 0;
}
/*
5
-3 12 5 0 5

6
-3 12 5 0 5 3
*/