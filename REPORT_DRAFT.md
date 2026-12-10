# Activity 8 — Studio Deliverable Report Draft

Include the following in your **2-page PDF report**:

- **GitHub Repository Link:** `https://github.com/ShreyasLoL/HackerRank-3rdSem-Portfolio`
- **HackerRank Profile URL:** https://www.hackerrank.com/profile/shreyasisutrave1

## Reflective Summary on Algorithmic Optimization Techniques (~200 words)

Completing the five mandatory HackerRank challenges reinforced how choosing the right data structure and traversal strategy directly determines both time and space efficiency. In **Diagonal Difference**, instead of scanning the entire N×N matrix with nested loops in O(N²) time, indexing `arr[i][i]` and `arr[i][n - 1 - i]` in a single loop computes both diagonal sums in O(N) time and O(1) auxiliary space. In **Sparse Arrays**, a naive nested comparison between `queries` and `stringList` takes O(N × Q) time; pre-computing a frequency hash map reduced query lookups to O(1) average time, bringing total complexity down to O(N + Q) with O(N) space for the map.

Working on **Dynamic Array** demonstrated how modular arithmetic (`(x ^ lastAnswer) % n`) and dynamic list resizing handle non-uniform sequence queries in O(N + Q) time without pre-allocating oversized static matrices. Finally, **Compare the Triplets** and **Time Conversion** highlighted constant-time O(1) implementation discipline—cleanly handling fixed-size inputs and edge cases like `12:xx:xxAM` and `12:xx:xxPM` without unnecessary allocations. Overall, analyzing theoretical Big-O complexity alongside empirical test cases built a stronger habit of optimizing before submitting.
