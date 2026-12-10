#include <cassert>
#include <iostream>
#include <vector>

using namespace std;

/*
 * Processes 2D dynamic array queries using bitwise XOR indexing.
 * Time: O(N + Q) - initializing N lists and processing Q queries in O(1) each
 * Space: O(N + Q) - storing N sequences and up to Q appended elements/answers
 */
vector<int> dynamicArray(int n, const vector<vector<int>>& queries) {
    vector<vector<int>> seqList(n);
    int lastAnswer = 0;
    vector<int> answers;

    for (const auto& q : queries) {
        int qType = q[0], x = q[1], y = q[2];
        int idx = (x ^ lastAnswer) % n;
        if (qType == 1) {
            seqList[idx].push_back(y);
        } else if (qType == 2) {
            lastAnswer = seqList[idx][y % seqList[idx].size()];
            answers.push_back(lastAnswer);
        }
    }

    return answers;
}

int main() {
    // Sample case from HackerRank
    vector<vector<int>> queries = {
        {1, 0, 5},
        {1, 1, 7},
        {1, 0, 3},
        {2, 1, 0},
        {2, 1, 1}
    };
    assert((dynamicArray(2, queries) == vector<int>{7, 3}));

    // Edge case: n = 1
    assert((dynamicArray(1, {{1, 0, 42}, {2, 0, 0}}) == vector<int>{42}));

    cout << "02-dynamic-array: All local tests passed!\n";
    return 0;
}
