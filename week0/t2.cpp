#include <iostream>

long long int fastPow(const int n, const size_t power) {

    if(power == 0) {
        return 1;
    }


    const bool isPowerEven = power%2 ==0 ? true: false;
    const size_t squarePower =  power/2;

    long long int square = fastPow(n, squarePower);

    return isPowerEven? square * square: n * square *square;
}

int main() {
    int n = 0;
    size_t power = 0;
    std::cin>> n >> power;

    std::cout<<fastPow(n,power);
    return 0;
}