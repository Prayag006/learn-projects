#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node * next;
    struct Node * prev;

};


void traverse(struct Node *ptr)
{
    while ( ptr != NULL){
    printf("Elements : %d \n",ptr->data);
    ptr = ptr->next;
    }

}


int main()
{
    struct Node * head;
    struct Node * second;
    struct Node * third;

    head = (struct Node*)malloc(sizeof(struct Node));
    second = (struct Node*)malloc(sizeof(struct Node));
    third= (struct Node*)malloc(sizeof(struct Node));
    
    head->data = 11;
    head->next = second;
    head->prev = NULL;

    second->data = 41;
    second->next = third;
    second->prev = head;

    third->data = 81;
    third->next = NULL;
    third->prev = second;

    traverse(head);
    return 0;

}