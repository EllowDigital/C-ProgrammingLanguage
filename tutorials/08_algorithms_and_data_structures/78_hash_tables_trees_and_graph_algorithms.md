# Lesson 78 — Hash tables, trees and graph algorithms in practice

This chapter moves from definitions to implementation decisions and algorithm reasoning.

## 1. Hash tables

A hash function converts a key into an integer hash. The table maps that hash into a slot. For capacity m, a simple starting index is hash(key) modulo m. This does not make collisions disappear.

Collision strategies include separate chaining, linear probing, quadratic probing and double hashing.

Load factor is the number of occupied entries divided by table capacity. As it rises, open-addressing tables generally require more probes. A resize allocates a larger table and reinserts entries using the new capacity.

In open addressing, a deleted slot often becomes a tombstone rather than empty. A search must continue past tombstones because a key may have been inserted farther along the probe sequence.

Test collisions, duplicate keys, missing keys, deletion, reinsertion, resizing, empty table and a table near capacity.

## 2. Binary search trees

A BST supports ordered lookup, insertion and deletion. The implementation must define duplicate behaviour.

Traversals:
- In-order: left, node, right; yields sorted keys for a BST.
- Pre-order: node, left, right.
- Post-order: left, right, node.
- Level-order: visit breadth-first using a queue.

Operations are O(h), where h is tree height. A balanced tree has h = O(log n); a degenerate chain has h = O(n).

Deletion cases:
1. Leaf: remove the node.
2. One child: link the parent to the child.
3. Two children: replace with the in-order successor or predecessor, then remove that replacement node from its original location.

Every deletion must preserve ordering and free exactly the removed allocation.

## 3. Graph representation

For V vertices and E edges:

| Representation | Storage | Edge check | Iterate neighbours |
|---|---:|---:|---:|
| Adjacency matrix | O(V squared) | O(1) | O(V) |
| Adjacency list | O(V + E) | Usually O(degree) | O(degree) |

For an undirected graph, each edge is normally represented in both endpoint lists. For a directed graph, it appears in the source's outgoing list.

## 4. Breadth-first search

BFS:
1. Mark the start vertex visited.
2. Enqueue it.
3. While the queue is not empty, dequeue a vertex.
4. Visit each unvisited neighbour, mark it before enqueueing, record its parent/distance and enqueue it.

Marking when enqueuing prevents a vertex from being enqueued repeatedly.

BFS finds shortest path lengths in an unweighted graph. For weighted graphs, use an algorithm designed for weights, such as Dijkstra's algorithm when all edge weights are non-negative.

## 5. Depth-first search

DFS explores one path deeply before backtracking. It can be implemented recursively or with an explicit stack. Recursive DFS can exhaust the call stack on very deep graphs, so an explicit stack may be safer for unbounded input.

## 6. Complexity analysis

With adjacency lists, BFS and DFS are O(V + E). With an adjacency matrix, scanning all possible neighbours for every vertex is O(V squared).

## Exercises

1. Implement a hash table with linear probing and tombstones.
2. Add BST deletion and test all three cases.
3. Implement in-order and level-order traversals.
4. Implement BFS that returns a shortest unweighted path, not just a visitation order.
5. Compare BFS and Dijkstra on a weighted graph and explain why they differ.
