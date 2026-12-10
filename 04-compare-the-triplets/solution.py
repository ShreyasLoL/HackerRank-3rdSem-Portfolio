from typing import List


def compareTriplets(a: List[int], b: List[int]) -> List[int]:
    """
    Compares two 3-element rating triplets and returns [alice_score, bob_score].
    Time: O(1) - fixed 3 comparisons
    Space: O(1)
    """
    alice = 0
    bob = 0

    for x, y in zip(a, b):
        if x > y:
            alice += 1
        elif x < y:
            bob += 1

    return [alice, bob]


if __name__ == "__main__":
    # Typical case
    assert compareTriplets([5, 6, 7], [3, 6, 10]) == [1, 1]

    # Edge case: all ties
    assert compareTriplets([10, 10, 10], [10, 10, 10]) == [0, 0]

    print("04-compare-the-triplets: All local tests passed!")
