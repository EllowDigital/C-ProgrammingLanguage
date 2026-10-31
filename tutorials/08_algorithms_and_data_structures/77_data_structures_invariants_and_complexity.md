# Lesson 77 — Data structures: representation, invariants and complexity

A data structure organises information so that operations have predictable costs. Define invariants that must remain true after every update.

## 1. Dynamic array

Representation: pointer, length and capacity. Invariant: length <= capacity; elements from zero through length minus one are initialised and valid.

| Operation | Typical complexity |
|---|---:|
| Index access | O(1) |
| Search unsorted | O(n) |
| Append | O(1) amortised |
| Insert/delete middle | O(n) |

Best when fast indexed access and cache locality matter.

## 2. Linked list

A node stores a value and one or more links. Insertion at a known node can be O(1), but finding that node is usually O(n). Each node allocation has overhead and pointer chasing often reduces cache locality.

A singly linked list invariant: every next pointer is null or points to a live node owned by the list; the final node's next is null; the list's head and length agree.

A doubly linked list additionally requires next and previous links to agree in both directions wherever neighbours exist.

## 3. Stack and queue

A stack follows LIFO: last in, first out. A queue follows FIFO: first in, first out.

A circular array queue typically tracks head, length and capacity. The tail index can be calculated from head and length, but addition must be designed to avoid overflow. Empty/full state should be unambiguous; storing length is one common approach.

## 4. Hash table

A hash table maps keys to slots using a hash function. With open addressing, each slot is empty, occupied or a tombstone. Deletion cannot always mark a slot simply empty: doing so can break a later search probe sequence.

For linear probing, search continues until it finds the key, reaches a truly empty slot, or examines the allowed number of slots. Resizing and rehashing control load factor.

Average lookup can be O(1) under suitable assumptions; worst-case lookup is O(n).

## 5. Binary search tree

A binary search tree orders keys: values in the left subtree are smaller under the chosen comparator and values in the right subtree are greater, subject to the duplicate-key policy.

An unbalanced tree can degrade to O(n) height. A balanced tree aims for O(log n) height. Deletion must preserve the ordering invariant.

## 6. Graphs

A graph contains vertices and edges. An adjacency matrix uses O(V squared) storage and offers fast edge checks. An adjacency list uses O(V + E) storage and is often better for sparse graphs.

Breadth-first search uses a queue and finds shortest path lengths in an unweighted graph. Depth-first search uses recursion or an explicit stack. Both take O(V + E) with adjacency lists when each vertex and edge is processed a bounded number of times.

## 7. Choosing a representation

Ask which operations dominate, whether indexed access is required, how often the collection grows, whether keys are unique, whether ordering is required, whether memory overhead matters, whether references must remain stable, and what input sizes are expected.

## 8. Testing invariants

After every mutating operation, test the structural rules: list head/tail and length agree; doubly linked links are reciprocal; hash-table probe sequences still find inserted keys; tree ordering holds recursively; queue length remains within capacity; vector length never exceeds capacity.

## Exercises

1. Compare dynamic arrays and linked lists for frequent indexing.
2. Explain tombstones in open-addressing hash tables.
3. Draw a queue's circular buffer after enqueue/dequeue operations.
4. Create a BST with sorted input and explain why it becomes unbalanced.
5. Choose a graph representation for a sparse road network and justify it.
