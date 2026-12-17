#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left, *right;
};

struct node* insert(struct node* root, int x)
{
    if (root == NULL)
    {
        root = malloc(sizeof(struct node));

        root->data = x;
        root->left = NULL;
        root->right = NULL;
    }
    else if (x < root->data)
        root->left = insert(root->left, x);

    else if (x > root->data)
        root->right = insert(root->right, x);

    return root;
}

int search(struct node* root, int key)
{
    if (root == NULL)
        return 0;

    if (root->data == key)
        return 1;

    if (key < root->data)
        return search(root->left, key);

    return search(root->right, key);
}

void inorder(struct node* root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

int main()
{
    struct node* root = NULL;
    int key;

    root = insert(root, 50);
    root = insert(root, 30);
    root = insert(root, 70);
    root = insert(root, 20);
    root = insert(root, 40);

    printf("BST Inorder: ");
    inorder(root);

    printf("\nEnter element to search: ");
    scanf("%d", &key);

    if (search(root, key))
        printf("Element Found");
    else
        printf("Element Not Found");

    return 0;
}
