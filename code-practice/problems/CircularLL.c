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


//Insert at begnning 
struct Node * insertAtBegnning(struct Node * ptr)
{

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
    return 0;
}