# Activity 8 — Studio Deliverable Report Draft

Include the following in your **2-page PDF report**:

- **GitHub Repository Link:** https://github.com/ShreyasLoL/HackerRank-3rdSem-Portfolio
- **HackerRank Profile URL:** https://www.hackerrank.com/profile/shreyasisutrave1

## Reflective Summary on Algorithmic Optimization Techniques (~200 words)

Completing these HackerRank challenges reinforced how choosing the right data structure and algorithmic technique directly determines both time and space efficiency. In **Array Manipulation**, applying range updates naively takes O(N × Q) time, which times out on large inputs; using a difference array with a single prefix-sum pass reduced the complexity to O(N + Q) time and O(N) space. Similarly, in **Sparse Arrays**, pre-computing a frequency hash map reduced query lookups from O(N × Q) to O(N + Q) time.

Working on **Dynamic Array** demonstrated how modular arithmetic (`(x ^ lastAnswer) % n`) and dynamic vector resizing handle non-uniform sequence queries in O(N + Q) time without pre-allocating oversized static matrices. In **Left Rotation**, in-place `std::rotate` achieved O(N) time with O(1) auxiliary space, while **2D Array - DS** computed all 16 hourglass sums in constant O(1) time and space. Finally, **Jenny's Subtrees** highlighted how BFS radius extraction combined with AHU tree-isomorphism hashing detects structurally identical subtrees cleanly. Overall, analyzing theoretical Big-O complexity before coding built a stronger habit of writing optimal C++ solutions.
