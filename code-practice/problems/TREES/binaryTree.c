#include<stdio.h>

struct Node
{
    int data;
    struct Node *left;
    struct Node *right;
};

struct Node *crateNode ( int data)
{
    struct Node * n = (struct Node*) malloc(sizeof(struct Node));
    n->data = data;
    n->left = NULL;
    n->right = NULL;
    return n;
}

// Traversal

// Pre Order Traversal
void preOrder(struct Node* root)
{
    if ( root != NULL)
    {
        printf("%d  ",root->data);
        preOrder(root->left);
        preOrder(root->right);
    }
}

// Post Order Traversal

void postOrder(struct Node* root)
{
    if (root != NULL)
    {
        postOrder(root->left);
        postOrder(root->right);
        printf("%d  ",root->data);
    }
}


// In Order Traversal

void inOrder(struct Node* root)
{
    if ( root != NULL)
    {
        inOrder(root->left);
        printf("%d  ",root->data);
        inOrder(root->right);
    }
}

int main()
{
    struct Node *p = crateNode(2);
    struct Node *p1 = crateNode(6);
    struct Node *p2= crateNode(4);
    struct Node *p3 = crateNode(3);
    struct Node *p4 = crateNode(7);

    p->left = p1;
    p->right = p2;
    p1->left = p3;
    p1->right = p4;

    preOrder(p);
    printf("\n");
    postOrder(p);
    printf("\n");
    inOrder(p);
    return 0;
}

