from typing import List


def diagonalDifference(arr: List[List[int]]) -> int:
    """
    Computes the absolute difference between the sums of the matrix diagonals.
    Time: O(N) - single pass over the N rows
    Space: O(1) - constant extra variables
    """
    n = len(arr)
    primary_sum = 0
    secondary_sum = 0

    for i in range(n):
        primary_sum += arr[i][i]
        secondary_sum += arr[i][n - 1 - i]

    return abs(primary_sum - secondary_sum)


if __name__ == "__main__":
    # Typical 3x3 case
    matrix1 = [
        [11, 2, 4],
        [4, 5, 6],
        [10, 8, -12],
    ]
    assert diagonalDifference(matrix1) == 15

    # Edge case: 1x1 matrix
    assert diagonalDifference([[7]]) == 0

    print("01-diagonal-difference: All local tests passed!")
