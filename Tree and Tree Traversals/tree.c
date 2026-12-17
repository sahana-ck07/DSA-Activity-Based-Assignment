#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left, *right;
};

struct node* create()
{
    int x;
    struct node *newnode;

    printf("Enter data (-1 for no node): ");
    scanf("%d", &x);

    if (x == -1)
        return NULL;

    newnode = malloc(sizeof(struct node));

    newnode->data = x;

    printf("Enter left child of %d\n", x);
    newnode->left = create();

    printf("Enter right child of %d\n", x);
    newnode->right = create();

    return newnode;
}

void display(struct node *root)
{
    if (root != NULL)
    {
        printf("%d ", root->data);
        display(root->left);
        display(root->right);
    }
}

int main()
{
    struct node *root;

    printf("Create Binary Tree\n");

    root = create();

    printf("Binary Tree: ");
    display(root);

    return 0;
}
