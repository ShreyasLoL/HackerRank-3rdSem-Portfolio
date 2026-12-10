#include <cassert>
#include <iostream>
#include <vector>

using namespace std;

/*
 * Compares two 3-element rating triplets and returns {alice_score, bob_score}.
 * Time: O(1) - fixed 3 comparisons
 * Space: O(1)
 */
vector<int> compareTriplets(const vector<int>& a, const vector<int>& b) {
    int alice = 0;
    int bob = 0;

    for (size_t i = 0; i < 3; ++i) {
        if (a[i] > b[i]) {
            ++alice;
        } else if (a[i] < b[i]) {
            ++bob;
        }
    }

    return {alice, bob};
}

int main() {
    // Typical case
    assert((compareTriplets({5, 6, 7}, {3, 6, 10}) == vector<int>{1, 1}));

    // Edge case: all ties
    assert((compareTriplets({10, 10, 10}, {10, 10, 10}) == vector<int>{0, 0}));

    cout << "04-compare-the-triplets: All local tests passed!\n";
    return 0;
}
