#include <iostream>
#include <vector>

void printMatrix(const std::vector<std::vector<int>>& matrix) {
    for(size_t i = 0; i< matrix.size(); i++){
        for(size_t j =0; j<matrix[i].size(); j++){
            std::cout<<matrix[i][j]<<' ';
        }
        std::cout<<'\n';
    }
}

int findSumNonGreedy(const size_t startRow, const size_t startCol, const size_t n, const std::vector<std::vector<int>>& matrix) {
    if(startRow == n - 1) {
        return matrix[startRow][startCol];
    }

    const int downSum = findSumNonGreedy(startRow + 1, startCol, n, matrix);
    const int diagonalSum = findSumNonGreedy(startRow + 1, startCol + 1, n, matrix);

    return matrix[startRow][startCol] + std::max(downSum, diagonalSum);
}

// int findSumGreedy(const size_t startRow, const size_t startCol, const size_t n, const std::vector<std::vector<int>>& matrix) {
//     if(startRow == n - 1) {
//         return matrix[startRow][startCol];
//     }

//     const size_t newCol = matrix[startRow+1][startCol] >= matrix[startRow+1][startCol + 1]? startCol : startCol +1;

//     return matrix[startRow][startCol] + findSumGreedy(startRow + 1, newCol, n, matrix);
// }

int findBiggestPathSum(const std::vector<std::vector<int>>& matrix){
    int maxSum = findSumNonGreedy(0,0, matrix.size(), matrix), currentSum = 0;

    for(size_t i = 1; i < matrix.size(); i++){
        for(size_t j = 0; j<=i; j++) {
            currentSum = findSumNonGreedy(i,j, matrix.size(), matrix);
            maxSum = maxSum >= currentSum? maxSum:currentSum;
        }
    }

    return maxSum;
}

int main() {
    size_t n = 0;
    std::cin >> n;

    std::vector<std::vector<int>> matrix (n, std::vector<int>(n,0));

    for(size_t i = 0; i< n;i++){
        for(size_t j = 0; j<=i; j++){
            std::cin>>matrix[i][j];
        }
    }


    printMatrix(matrix);
    std::cout<<findBiggestPathSum(matrix);
    return 0;
}
/*
4  
3 7 8 1 0 5 2 3 6 4
*/