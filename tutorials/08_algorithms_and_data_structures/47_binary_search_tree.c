/*
 * LESSON 47 — BINARY SEARCH TREE
 */
#include <stdio.h>
#include <stdlib.h>

typedef struct TreeNode
{
    int key;
    struct TreeNode *left;
    struct TreeNode *right;
} TreeNode;

static TreeNode *tree_insert(TreeNode *root, int key, int *success)
{
    if (root == NULL)
    {
        TreeNode *node = malloc(sizeof *node);
        if (node == NULL)
        {
            *success = 0;
            return NULL;
        }
        node->key = key;
        node->left = NULL;
        node->right = NULL;
        return node;
    }

    if (key < root->key)
    {
        TreeNode *child = tree_insert(root->left, key, success);
        if (*success)
        {
            root->left = child;
        }
    }
    else if (key > root->key)
    {
        TreeNode *child = tree_insert(root->right, key, success);
        if (*success)
        {
            root->right = child;
        }
    }
    /* Duplicate keys are ignored in this example. */
    return root;
}

static int tree_contains(const TreeNode *root, int key)
{
    while (root != NULL)
    {
        if (key == root->key)
        {
            return 1;
        }
        root = key < root->key ? root->left : root->right;
    }
    return 0;
}

static void print_in_order(const TreeNode *root)
{
    if (root == NULL)
    {
        return;
    }
    print_in_order(root->left);
    printf("%d ", root->key);
    print_in_order(root->right);
}

static void tree_destroy(TreeNode *root)
{
    if (root == NULL)
    {
        return;
    }
    tree_destroy(root->left);
    tree_destroy(root->right);
    free(root);
}

int main(void)
{
    const int keys[] = {8, 3, 10, 1, 6, 14, 4, 7, 13};
    TreeNode *root = NULL;

    for (size_t index = 0; index < sizeof keys / sizeof keys[0]; ++index)
    {
        int success = 1;
        root = tree_insert(root, keys[index], &success);
        if (!success)
        {
            fputs("Tree allocation failed.\n", stderr);
            tree_destroy(root);
            return 1;
        }
    }

    printf("In-order traversal: ");
    print_in_order(root);
    putchar('\n');

    printf("Contains 7: %s\n", tree_contains(root, 7) ? "yes" : "no");
    printf("Contains 99: %s\n", tree_contains(root, 99) ? "yes" : "no");

    tree_destroy(root);
    return 0;
}

/*
 * For a binary search tree, values in the left subtree are smaller and
 * values in the right subtree are larger (under this example's duplicate rule).
 *
 * Average search/insert can be O(log n) for a balanced tree, but a plain
 * unbalanced tree can degrade to O(n). Recursive traversals also use call
 * stack space; production code should consider input size and balancing.
 *
 * Try:
 * 1. Add minimum and maximum queries.
 * 2. Add pre-order and post-order traversals.
 * 3. Implement deletion, including nodes with two children.
 * 4. Compare a BST with a sorted array and a hash table.
 */
