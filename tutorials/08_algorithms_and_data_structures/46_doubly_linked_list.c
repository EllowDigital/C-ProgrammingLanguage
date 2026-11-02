/*
 * LESSON 46 — DOUBLY LINKED LIST
 */
#include <stdio.h>
#include <stdlib.h>

typedef struct Node
{
    int value;
    struct Node *previous;
    struct Node *next;
} Node;

typedef struct
{
    Node *head;
    Node *tail;
    size_t length;
} List;

static void list_init(List *list)
{
    list->head = NULL;
    list->tail = NULL;
    list->length = 0;
}

static int list_append(List *list, int value)
{
    Node *node = malloc(sizeof *node);
    if (node == NULL)
    {
        return 0;
    }

    node->value = value;
    node->previous = list->tail;
    node->next = NULL;

    if (list->tail != NULL)
    {
        list->tail->next = node;
    }
    else
    {
        list->head = node;
    }

    list->tail = node;
    ++list->length;
    return 1;
}

static int list_remove_first(List *list, int value)
{
    Node *current = list->head;

    while (current != NULL && current->value != value)
    {
        current = current->next;
    }
    if (current == NULL)
    {
        return 0;
    }

    if (current->previous != NULL)
    {
        current->previous->next = current->next;
    }
    else
    {
        list->head = current->next;
    }

    if (current->next != NULL)
    {
        current->next->previous = current->previous;
    }
    else
    {
        list->tail = current->previous;
    }

    free(current);
    --list->length;
    return 1;
}

static void list_print_forward(const List *list)
{
    for (const Node *node = list->head; node != NULL; node = node->next)
    {
        printf("%d ", node->value);
    }
    putchar('\n');
}

static void list_print_backward(const List *list)
{
    for (const Node *node = list->tail; node != NULL; node = node->previous)
    {
        printf("%d ", node->value);
    }
    putchar('\n');
}

static void list_destroy(List *list)
{
    Node *current = list->head;
    while (current != NULL)
    {
        Node *next = current->next;
        free(current);
        current = next;
    }
    list_init(list);
}

int main(void)
{
    List numbers;
    list_init(&numbers);

    if (!list_append(&numbers, 10) || !list_append(&numbers, 20) || !list_append(&numbers, 30))
    {
        fputs("List allocation failed.\n", stderr);
        list_destroy(&numbers);
        return 1;
    }

    puts("Forward:");
    list_print_forward(&numbers);
    puts("Backward:");
    list_print_backward(&numbers);

    (void)list_remove_first(&numbers, 20);
    puts("After deleting 20:");
    list_print_forward(&numbers);
    printf("Length: %zu\n", numbers.length);

    list_destroy(&numbers);
    return 0;
}

/*
 * Invariants to protect:
 * - Empty list: head == NULL and tail == NULL.
 * - First node's previous pointer is NULL.
 * - Last node's next pointer is NULL.
 * - Each forward link has a matching backward link.
 *
 * Try:
 * 1. Add insertion before and after a value.
 * 2. Implement search and clear.
 * 3. Write tests for deleting the head, tail, only node and missing value.
 */
