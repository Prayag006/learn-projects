#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node * next;

}*top = NULL;    


void traverse(struct Node *ptr)
{
    while ( ptr != NULL){
    printf("Elements : %d \n",ptr->data);
    ptr = ptr->next;
    }

}

void push(int data)
{
    struct Node * ptr = (struct Node*)malloc(sizeof(struct Node));
    ptr->data = data;
    if ( ptr == NULL)
    {
        printf("Stack Overflow");
        exit(1);
    }
    
    
        
        ptr->next = NULL;

        ptr->next = top;

        top = ptr;
         
}

int pop()
{
    struct Node * ptr;
    ptr = top;
   
    
    if ( top == NULL)
    {
        printf("Stack Underflow");
        exit(1);
    }
    int val = ptr->data;
     top = top-> next;
     free(ptr);
    
    return val;

    
}
int main()
{
    int data;
    push(20);
    push(30);
    push(40); 
    traverse(top);
    printf("\n");
    data = pop();
    traverse(top);
    return 0;

}