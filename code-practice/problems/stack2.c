#include<stdio.h>
#include<stdlib.h>
#define Max 5
int sarr[Max];
int top = -1;

int isFull()
{
    if ( top == Max -1 )
    {
        return 1;
    }
    else 
    {
        return 0;
    }
}

int isEmpty()
{
    if ( top == -1)
    {
        return 1;
    }
    else 
    {
        return 0;
    }
}

void push(int data)
{
    if (isFull())
    {
        printf("Stack Overflow");
        return;
    } 
    top++;
    sarr[top] = data;
}

int pop()
{
    if ( isEmpty())
    {
        printf("Stack Underflow");
        exit(1);
    }
    int value;
    value = sarr[top];
    top--;
    return value;
}

void display()
{
    if (top == -1)
    {
        printf("Stack is empty");

    }
    else 
    {
        printf("Elements:");
        for ( int i = top;i>=0;i--)
        {
            printf("\n %d",sarr[i]);
        }
    }
}

void prime(int num)
{
    int i = 2;
    while (num != 1)
    {
        while (num % i == 0)
        {
            push(i);
            num = num / i;  //give new num after deviding with i
        }
        i++;
    }
    while (top != -1)
    {
        printf("%d",pop());
    }
}




int main()
{  
    prime(450);
    return 0;

}
