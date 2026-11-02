/*
 * LESSON 26 — BASIC DATA STRUCTURES
 * This file demonstrates a linked list, stack and circular queue.
 */
#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int value;
    struct Node *next;
} Node;

int push_front(Node **head, int value)
{
    Node *node = malloc(sizeof *node);
    if (node == NULL)
    {
        return 0;
    }
    node->value = value;
    node->next = *head;
    *head = node;
    return 1;
}

void print_list(const Node *head)
{
    while (head != NULL)
    {
        printf("%d -> ", head->value);
        head = head->next;
    }
    puts("NULL");
}

void free_list(Node *head)
{
    while (head != NULL)
    {
        Node *next = head->next;
        free(head);
        head = next;
    }
}

#define CAPACITY 5

typedef struct
{
    int data[CAPACITY];
    size_t size;
} Stack;

int stack_push(Stack *stack, int value)
{
    if (stack->size == CAPACITY)
    {
        return 0;
    }
    stack->data[stack->size++] = value;
    return 1;
}

int stack_pop(Stack *stack, int *value)
{
    if (stack->size == 0 || value == NULL)
    {
        return 0;
    }
    *value = stack->data[--stack->size];
    return 1;
}

typedef struct
{
    int data[CAPACITY];
    size_t head;
    size_t size;
} Queue;

int enqueue(Queue *queue, int value)
{
    if (queue->size == CAPACITY)
    {
        return 0;
    }
    size_t tail = (queue->head + queue->size) % CAPACITY;
    queue->data[tail] = value;
    ++queue->size;
    return 1;
}

int dequeue(Queue *queue, int *value)
{
    if (queue->size == 0 || value == NULL)
    {
        return 0;
    }
    *value = queue->data[queue->head];
    queue->head = (queue->head + 1) % CAPACITY;
    --queue->size;
    return 1;
}

int main(void)
{
    Node *head = NULL;
    if (!push_front(&head, 10) || !push_front(&head, 20))
    {
        free_list(head);
        return 1;
    }
    print_list(head);
    free_list(head);

    Stack stack = {{0}, 0};
    int item;
    (void)stack_push(&stack, 5);
    (void)stack_push(&stack, 9);
    if (stack_pop(&stack, &item))
    {
        printf("Stack pop: %d\n", item);
    }

    Queue queue = {{0}, 0, 0};
    (void)enqueue(&queue, 100);
    (void)enqueue(&queue, 200);
    if (dequeue(&queue, &item))
    {
        printf("Queue dequeue: %d\n", item);
    }

    return 0;
}

/*
 * Linked list: nodes connect through pointers.
 * Stack: LIFO (last in, first out).
 * Queue: FIFO (first in, first out).
 *
 * Try:
 * 1. Add append and delete operations to the linked list.
 * 2. Implement a stack using a linked list.
 * 3. Add peek and queue-display functions.
 * 4. Study trees, heaps and hash tables next.
 */
