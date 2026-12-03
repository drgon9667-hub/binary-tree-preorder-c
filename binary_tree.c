#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int number;
    struct node *left;
    struct node *right;
} node;

node *create_node(int value)
{
    node *n = malloc(sizeof(node));

    if (n == NULL)
    {
        return NULL;
    }

    n->number = value;
    n->left = NULL;
    n->right = NULL;

    return n;
}

void preorder(node *root)
{
    if (root == NULL)
    {
        return;
    }

    printf("%i\n", root->number);
    preorder(root->left);
    preorder(root->right);
}

int main(void)
{
    node *root = create_node(10);
    node *second = create_node(20);
    node *third = create_node(30);
    node *fourth = create_node(40);
    node *fifth = create_node(50);
    root->left = second;
    root->right = third;
    second->left = fourth;
    second->right = fifth;

    preorder(root);
}
