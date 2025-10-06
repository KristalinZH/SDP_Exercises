#include <iostream>
#include <vector>
#include <algorithm>

void printVector(const std::vector<size_t>& vec) {
    for(size_t i = 0; i< vec.size() - 1; i++){
        std::cout<< vec[i]<<" + ";
    }

    std::cout<<vec[vec.size() -1 ] << "\n";
}

void findSums(const size_t n, const std::vector<size_t>& nums, std::vector<size_t>& current, const size_t start) {
    if(n == 0) {
        printVector(current);
        return;
    }

    for(size_t i= start; i< nums.size(); i++) {
        if(nums[i] <= n) {
            current.push_back(nums[i]);
            findSums(n - nums[i], nums, current, i);
            current.pop_back();
        }   
    }
}

int main() {
    size_t n = 0, k = 0;
    std::cin >> n >> k;
    std::vector<size_t> nums(k);

    
    for(size_t i = 0; i< k; i++){
        std::cin >> nums[i];
    }
    std::sort(nums.begin(), nums.end(), std::greater<size_t>());

    std::vector<size_t> current;
    findSums(n, nums, current, 0);

    return 0;
}