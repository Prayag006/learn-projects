#include<stdio.h>
#include<stdlib.h>
struct Node{
    char st[100];
    struct Node * next;

}*top = NULL;    


void traverse(struct Node *ptr)
{
    while ( ptr != NULL){
    printf("Elements : %c \n",ptr->st);
    ptr = ptr->next;
    }

}

void push(char  data)
{
    struct Node * ptr = (struct Node*)malloc(sizeof(struct Node));
    
    *ptr->st = data;
    if ( ptr == NULL)
    {
        printf("Stack Overflow");
        exit(1);
    }
    
    
        
        ptr->next = NULL;

        ptr->next = top;

        top = ptr;
         
}

char* pop()
{
    struct Node * ptr;
    ptr = top;
   
    
    if ( top == NULL)
    {
        printf("Stack Underflow");
        exit(1);
    }
    char val = ptr->st;
     top = top-> next;
     free(ptr);
    
    return val;

    
}


int main()
{


    push('pg');
    push('home');
    push('D');
    traverse(top);
}
