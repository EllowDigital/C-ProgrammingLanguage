/*
 * LESSON 49 — GRAPH REPRESENTATION AND BREADTH-FIRST SEARCH
 */
#include <stddef.h>
#include <stdio.h>

#define VERTEX_COUNT 6

static void breadth_first_search(const int graph[VERTEX_COUNT][VERTEX_COUNT], size_t start)
{
    int visited[VERTEX_COUNT] = {0};
    size_t queue[VERTEX_COUNT];
    size_t front = 0;
    size_t rear = 0;

    visited[start] = 1;
    queue[rear++] = start;

    while (front < rear)
    {
        size_t current = queue[front++];
        printf("%zu ", current);

        for (size_t neighbour = 0; neighbour < VERTEX_COUNT; ++neighbour)
        {
            if (graph[current][neighbour] && !visited[neighbour])
            {
                visited[neighbour] = 1;
                queue[rear++] = neighbour;
            }
        }
    }
    putchar('\n');
}

int main(void)
{
    const int graph[VERTEX_COUNT][VERTEX_COUNT] = {{0, 1, 1, 0, 0, 0}, {1, 0, 0, 1, 1, 0},
                                                   {1, 0, 0, 0, 0, 1}, {0, 1, 0, 0, 0, 0},
                                                   {0, 1, 0, 0, 0, 1}, {0, 0, 1, 0, 1, 0}};

    puts("BFS starting at vertex 0:");
    breadth_first_search(graph, 0);
    return 0;
}

/*
 * A graph contains vertices and edges.
 * - An adjacency matrix uses O(V^2) storage.
 * - An adjacency list uses O(V + E) storage.
 * - BFS explores by distance layers and uses a queue.
 * - DFS explores deeply before backtracking and uses recursion or a stack.
 *
 * This program assumes a fixed-size undirected graph and a valid start vertex.
 * Real APIs should validate all indexes and handle arbitrary graph sizes.
 *
 * Try:
 * 1. Implement depth-first search.
 * 2. Convert the representation to adjacency lists.
 * 3. Use BFS to compute the shortest path length in an unweighted graph.
 */
