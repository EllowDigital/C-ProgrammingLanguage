# Lesson 69 — Algorithm complexity quick reference

Complexity describes how resource use grows as input size grows. It is a useful comparison tool, not an exact timing prediction.

| Algorithm or operation | Typical time | Notes |
|---|---:|---|
| Array element access | O(1) | Index must be valid |
| Linear search | O(n) | Works on unsorted data |
| Binary search | O(log n) | Requires sorted data |
| Insertion sort | O(n²) average/worst | O(n) on already sorted data |
| Selection sort | O(n²) | Few swaps |
| Bubble sort | O(n²) | Mainly useful for learning |
| Merge sort | O(n log n) | Usually O(n) extra storage |
| Quicksort | O(n log n) average | O(n²) worst for simple variants |
| Linked-list search | O(n) | No random indexing |
| Stack push/pop | O(1) | With a suitable representation |
| Queue enqueue/dequeue | O(1) | With a circular buffer |
| Hash-table lookup | O(1) average | O(n) worst case |
| Balanced BST lookup | O(log n) | Depends on balance |
| BFS / DFS | O(V + E) | With adjacency lists |

## Memory complexity

Always ask how much extra storage an algorithm requires. A recursive algorithm may use stack memory proportional to recursion depth.

## How to measure

Test several input sizes, use representative input distributions, measure multiple runs, profile to find the actual bottleneck, and preserve correctness tests while optimising.

## Practice

For each algorithm you implement, write its best-case time, average-case time where meaningful, worst-case time, additional space, and assumptions about input ordering and representation.
