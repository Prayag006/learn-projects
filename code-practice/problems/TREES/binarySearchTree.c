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

// If Tree is BTS or not 
int isBST(struct Node*root)
{
    static struct Node *prev = NULL;
    if ( root != NULL)
    {
        if (!isBST(root->left))
        return 0;
        if ( prev != NULL && root->data <= prev->data)
        return 0;
        prev = root;
        return isBST(root->right);
    }
    else 
    return 1;
   
}
// Element search In BTS


struct Node* search(struct Node * root ,int key)
{
   if (root == NULL)
   return NULL;
   if (root->data == key)
   return root;
   else if ( root->data > key)
   return search(root->left,key);
   else 
   return search(root->right,key);
}

// Iterative Search

struct Node* searchIter(struct Node* root,int key)
{
    while(root != NULL)
    {
        if(key == root->data)
        return root;
        else if ( key < root->data)
        root = root->left;
        else 
        root = root->right;
    }
    return NULL;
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
    printf("%d",isBST(p));
    printf("\n");
    
    printf("\n");
    struct Node * s1 = searchIter(p,23);
    if (s1 != NULL)
    printf("Found : %d",s1->data);
    else
    printf("Element is not in tree");
    return 0;
}
