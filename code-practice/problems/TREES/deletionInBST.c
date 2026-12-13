#include<stdio.h>

struct Node
{
    int data;
    struct Node *left;
    struct Node *right;
};

struct Node *crateNode ( int data)
{
    struct Node * n = (struct Node*)malloc(sizeof(struct Node));
    n->data = data;
    n->left = NULL;
    n->right = NULL;
    return n;
}

void inOrder(struct Node* root)
{
    if ( root != NULL)
    {
        inOrder(root->left);
        printf("%d  ",root->data);
        inOrder(root->right);
    }
}

struct Node * inOrderPredessor(struct Node * root)
{
    root = root->left;
    while(root->right != NULL)
    {
        root = root->right;
    }
    return root;
}

struct Node * deleteNode(struct Node * root, int value)
{
    struct Node * iPre;

    if (root ==  NULL)
    return NULL;
    if  ( root->left == NULL && root->right == NULL){
    free(root);
    return NULL;
    }
    if ( value < root->data)
    root->left = deleteNode(root->left,value);
    else if ( value > root->data)
    root->right = deleteNode(root->right,value);
    else
    {
        iPre = inOrderPredessor(root);
        root->data = iPre->data;
        root->left = deleteNode(root->left,iPre->data);
    }
}

int main()
{
    struct Node *p = crateNode(15);
    struct Node *p1 = crateNode(12);
    struct Node *p2= crateNode(20);
    struct Node *p3 = crateNode(10);
    struct Node *p4 = crateNode(13);
    struct Node *p5 = crateNode(18);
    struct Node *p6 = crateNode(25);

    p->left = p1;
    p->right = p2;
    p1->left = p3;
    p1->right = p4;
    p2->left = p5;
    p2->right = p6;

    inOrder(p);
    printf("\n");
   
    deleteNode(p,15);
    inOrder(p);
    printf("\n");
    printf("Root : %d", p->data);
    
   
    return 0;
}
