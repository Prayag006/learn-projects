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

void insert(struct Node* root,int key)
{
    struct Node * prev = NULL;
    while(root != NULL){
    if (root->data == key)
    {
        printf("Element Exist already");
        return;
    }
    else if ( key < root->data)
    root = root->left;
    else 
    root = root->right;
    }
    struct Node * new = crateNode(key);
    if ( key < prev->data)
    prev->left = new;
    else 
    prev->right = new;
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
    insert(p,22);
    
    inOrder(p);
    printf("\n");
    
   
    return 0;
}
