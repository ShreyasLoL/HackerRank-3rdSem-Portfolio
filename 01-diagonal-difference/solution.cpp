#include <cassert>
#include <cmath>
#include <iostream>
#include <vector>

using namespace std;

/*
 * Computes the absolute difference between the sums of the matrix diagonals.
 * Time: O(N) - single pass over the N rows
 * Space: O(1) - constant extra variables
 */
int diagonalDifference(const vector<vector<int>>& arr) {
    int n = (int)arr.size();
    int primarySum = 0;
    int secondarySum = 0;

    for (int i = 0; i < n; ++i) {
        primarySum += arr[i][i];
        secondarySum += arr[i][n - 1 - i];
    }

    return abs(primarySum - secondarySum);
}

int main() {
    // Typical 3x3 case
    vector<vector<int>> matrix1 = {
        {11, 2, 4},
        {4, 5, 6},
        {10, 8, -12}
    };
    assert(diagonalDifference(matrix1) == 15);

    // Edge case: 1x1 matrix
    assert(diagonalDifference({{7}}) == 0);

    cout << "01-diagonal-difference: All local tests passed!\n";
    return 0;
}
