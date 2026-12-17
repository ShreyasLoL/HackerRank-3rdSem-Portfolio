#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

/*
 * Left Rotation
 * Time: O(N)
 * Space: O(1) in-place rotation
 */
vector<int> rotateLeft(int d, vector<int> arr) {
    if (arr.empty()) return arr;

    d %= arr.size();
    rotate(arr.begin(), arr.begin() + d, arr.end());

    return arr;
}
