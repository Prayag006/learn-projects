#include <stdio.h>
#include <stdlib.h>
struct Node
{
    int data;
    struct Node *next;
};

void traverse(struct Node *head)
{
    struct Node *ptr = head;

    do
    {
        printf("Elements : %d \n", ptr->data);
        ptr = ptr->next;
    } while (ptr != head);
}

// Insert at begnning
struct Node *insertAtBegnning(struct Node *head, int data)
{
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
    ptr->data = data;
    struct Node *p = head->next;
    while (p->next != head)
    {
        p = p->next;
    }
    p->next = ptr;
    ptr->next = head;   
    head = ptr;
    return head;
}

//Insert at btwn
struct Node * insertInBtwn(struct Node * head,int data , int ind)
{
    struct Node *ptr = (struct Node *)malloc(sizeof(struct Node));
    ptr->data = data;
    struct Node * p = head;
    int i = 0;
    while (i != ind-1 )
    {
        p = p->next;
        i++;
    }
    p->next = ptr;
    ptr->next = p->next;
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
    third->next = head;

    traverse(head);
    head = insertInBtwn(head,69,1);
    printf("\n");
    traverse(head);
    return 0;
}