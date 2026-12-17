#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

/*
 * Array Manipulation (Difference Array + Prefix Sum)
 * Time: O(N + Q)
 * Space: O(N)
 */
long arrayManipulation(int n, vector<vector<int>> queries) {
    vector<long> arr(n + 2, 0);

    for (const auto& q : queries) {
        arr[q[0]] += q[2];
        arr[q[1] + 1] -= q[2];
    }

    long maxVal = 0, sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += arr[i];
        maxVal = max(maxVal, sum);
    }

    return maxVal;
}
