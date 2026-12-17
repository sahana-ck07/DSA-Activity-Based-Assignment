#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left, *right;
    int rthread;
};

struct node* create(int x)
{
    struct node* n = malloc(sizeof(struct node));

    n->data = x;
    n->left = NULL;
    n->right = NULL;
    n->rthread = 1;

    return n;
}

struct node* insert(struct node* root, int x)
{
    struct node *p = root, *parent = NULL;
    struct node *temp = create(x);

    if (root == NULL)
        return temp;

    while (p != NULL)
    {
        parent = p;

        if (x < p->data)
        {
            if (p->left == NULL)
                break;

            p = p->left;
        }
        else
        {
            if (p->rthread == 1)
                break;

            p = p->right;
        }
    }

    if (x < parent->data)
    {
        temp->right = parent;
        parent->left = temp;
    }
    else
    {
        temp->right = parent->right;
        parent->right = temp;
        parent->rthread = 0;
    }

    return root;
}

void inorder(struct node* root)
{
    struct node* p = root;

    if (p == NULL)
        return;

    while (p->left != NULL)
        p = p->left;

    while (p != NULL)
    {
        printf("%d ", p->data);

        if (p->rthread == 1)
            p = p->right;
        else
        {
            p = p->right;

            while (p != NULL && p->left != NULL)
                p = p->left;
        }
    }
}

int main()
{
    struct node* root = NULL;

    root = insert(root, 20);
    root = insert(root, 10);
    root = insert(root, 30);
    root = insert(root, 5);
    root = insert(root, 15);

    printf("Inorder Traversal: ");
    inorder(root);

    return 0;
}
