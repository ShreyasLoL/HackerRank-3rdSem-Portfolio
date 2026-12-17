#include <cassert>
#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>

using namespace std;

/*
 * Counts occurrences of each query string in stringList using a frequency map.
 * Time: O(N + Q) where N = stringList.size(), Q = queries.size()
 * Space: O(N) for the frequency hash map
 */
vector<int> matchingStrings(const vector<string>& stringList, const vector<string>& queries) {
    unordered_map<string, int> freq;
    for (const auto& s : stringList) {
        freq[s]++;
    }

    vector<int> res;
    res.reserve(queries.size());
    for (const auto& q : queries) {
        auto it = freq.find(q);
        res.push_back(it != freq.end() ? it->second : 0);
    }
    return res;
}

int main() {
    // Typical case
    vector<string> strings = {"aba", "baba", "aba", "xzxb"};
    vector<string> queries = {"aba", "xzxb", "ab"};
    assert((matchingStrings(strings, queries) == vector<int>{2, 1, 0}));

    // Edge case: empty stringList
    assert((matchingStrings({}, {"a", "b"}) == vector<int>{0, 0}));

    cout << "05-sparse-arrays: All local tests passed!\n";
    return 0;
}
