from typing import List


def matchingStrings(stringList: List[str], queries: List[str]) -> List[int]:
    """
    Counts occurrences of each query string in stringList using a frequency map.
    Time: O(N + Q) where N = len(stringList), Q = len(queries)
    Space: O(N) for the frequency dictionary
    """
    freq = {}
    for s in stringList:
        freq[s] = freq.get(s, 0) + 1

    return [freq.get(q, 0) for q in queries]


if __name__ == "__main__":
    # Typical case
    strings = ["aba", "baba", "aba", "xzxb"]
    queries = ["aba", "xzxb", "ab"]
    assert matchingStrings(strings, queries) == [2, 1, 0]

    # Edge case: empty stringList
    assert matchingStrings([], ["a", "b"]) == [0, 0]

    print("05-sparse-arrays: All local tests passed!")
