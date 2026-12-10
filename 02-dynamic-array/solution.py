from typing import List


def dynamicArray(n: int, queries: List[List[int]]) -> List[int]:
    """
    Processes 2D dynamic array queries using bitwise XOR indexing.
    Time: O(N + Q) - initializing N lists and processing Q queries in O(1) each
    Space: O(N + Q) - storing N sequences and up to Q appended elements/answers
    """
    seq_list = [[] for _ in range(n)]
    last_answer = 0
    answers = []

    for q_type, x, y in queries:
        idx = (x ^ last_answer) % n
        if q_type == 1:
            seq_list[idx].append(y)
        elif q_type == 2:
            last_answer = seq_list[idx][y % len(seq_list[idx])]
            answers.append(last_answer)

    return answers


if __name__ == "__main__":
    # Sample case from HackerRank
    queries = [
        [1, 0, 5],
        [1, 1, 7],
        [1, 0, 3],
        [2, 1, 0],
        [2, 1, 1],
    ]
    assert dynamicArray(2, queries) == [7, 3]

    # Edge case: n = 1
    assert dynamicArray(1, [[1, 0, 42], [2, 0, 0]]) == [42]

    print("02-dynamic-array: All local tests passed!")
