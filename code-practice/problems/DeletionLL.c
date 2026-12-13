#include<stdio.h>
#include<stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

void traverse(struct Node *ptr)
{
    while (ptr != NULL)
    {
        printf("Elements : %d \n", ptr->data);
        ptr = ptr->next;
    }
}

// Delete from start
struct  Node * DeletionAtStart(struct Node *head )
{
    struct Node * ptr = head;
    head = head-> next;
    free(ptr);
    return head;
}

// Delete in between 
struct Node * DeletionInBtwn ( struct Node * head, int ind)
{
    struct Node * p = head;
    int i = 0;
    while ( i != ind-1 )
    {
        p = p->next;
    }
    struct Node * q = p->next;
    p-> next = q->next;
    free(q);
    return head;
}

//Deletion at end:
struct Node * DeletionAtEnd(struct Node * head)
{
    struct Node * p =head;
    struct Node * q = head->next;
    while ( q->next != NULL)
    {
        p = p->next;
        q = q->next;
    }

    
    p->next = NULL;
    free(q);
    return head;
}


int main()
{
    struct Node *head;
    struct Node *second;
    struct Node *third;

    head = (struct Node *)malloc(sizeof(struct Node));
    second = (struct Node *)malloc(sizeof(struct Node));
    third = (struct Node *)malloc(sizeof(struct Node));

    head->data = 11;
    head->next = second;

    second->data = 41;
    second->next = third;

    third->data = 81;
    third->next = NULL;

    traverse(head);
    head = DeletionAtEnd(head);
    traverse(head);


    

    return 0;
}