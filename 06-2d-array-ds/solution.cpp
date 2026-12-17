#include <algorithm>
#include <climits>
#include <iostream>
#include <vector>

using namespace std;

/*
 * 2D Array - DS (Hourglass Sum)
 * Time: O(1) - fixed 6x6 grid (16 hourglasses)
 * Space: O(1)
 */
int hourglassSum(vector<vector<int>> arr) {
    int maxSum = INT_MIN;

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            int sum = arr[i][j] + arr[i][j + 1] + arr[i][j + 2]
                               + arr[i + 1][j + 1]
                    + arr[i + 2][j] + arr[i + 2][j + 1] + arr[i + 2][j + 2];
            maxSum = max(maxSum, sum);
        }
    }

    return maxSum;
}
