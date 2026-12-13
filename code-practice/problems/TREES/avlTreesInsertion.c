#include<stdio.h>


struct Node{
    int key;
    struct Node * right;
    struct Node * left;
    int height;
};

int getHeight(struct Node * n)
{
    if ( n == NULL)
    return 0;
    return n->height;
}

struct Node * createNode(int key)
{
    struct Node * node = (struct Node*)malloc(sizeof(struct Node));
    node->left = NULL;
    node->right = NULL;
    node->key = key;
    return node;
}

int getBalanceFector(struct Node * n)
{
    if ( n == NULL)
    return 0;
    return getHeight(n->left) - getHeight(n->right);
}

int max(int a,int b)
{
    return a > b ? a : b;
}

struct Node * rightRotate(struct Node * y)
{
    struct Node * x = y->left;
    struct Node * T2 = y->right;

    x->right = y;
    y->left = T2;

    y->height = max(getHeight(y->right),getHeight(y->left)) + 1;
    x->height = max(getHeight(x->right),getHeight(x->left)) + 1;

    return x;
}

struct Node * leftRotate(struct Node *x)
{
    struct Node * y = x->left;
    struct Node * T2 = y->left;

    y->left = x;
    x->right = T2;

    y->height = max(getHeight(y->right),getHeight(y->left)) + 1;
    x->height = max(getHeight(x->right),getHeight(x->left)) + 1;\

    return y;
}

struct Node * insert(struct Node * node , int key)
{
    if ( node == NULL)
    return createNode(key);
    if ( key < node->key)
    node->left = insert(node->left,key);
    else if ( key > node->key)
    node->right = insert(node->right,key);
    return node;

    int bf = getBalanceFector(node);
    node->height = 1 + max(getHeight(node->left),getHeight(node->right));

    // Left - Left Rotation 
    if ( bf > 1 && key < node->left->key)
    return rightRotate(node);

    // Right - Right Rotation
    if ( bf < -1 && key < node->right->key)
    return leftRotate(node);

    // Left - Right Rotation 
    if ( bf > 1 && key > node->left->key){
        node->left = leftRotate(node->left);
        return rightRotate(node);
    }

    // Right - Left Rotation 
    if ( bf < -1 && key < node->right->key)
    {
        node->right = rightRotate(node->right);
        return leftRotate(node);
    }

    return node;

}

void inOrder(struct Node* root)
{
    if ( root != NULL)
    {
        inOrder(root->left);
        printf("%d  ",root->key);
        inOrder(root->right);
    }
}


int main()
{
    struct Node * root = NULL;
    root = insert(root,1);
    root = insert(root,2);
    root = insert(root,4);
    root = insert(root,5);
    root = insert(root,3);
    inOrder(root);
}