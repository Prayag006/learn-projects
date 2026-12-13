#include<stdio.h>
#include<stdlib.h>
#define Max 5
int sarr[Max];
int first = -1;

int isFull()
{
    if ( first == Max -1 )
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
    if ( first == -1)
    {
        return 1;
    }
    else 
    {
        return 0;
    }
}

int peek()
{
    if (isEmpty())
    {
        exit(1);
    }
    return sarr[0];
}




void push(int data)
{
    int i;
    first++;
     for ( i = first;i>0;i--)
    {
        sarr[i] = sarr[i-1];
    }
    sarr[0] = data;

}


int  pop()
{
    int i,value;
    value = sarr[0];
    for ( i = 0;i < first;i++)
    {
        sarr[i] = sarr[i+1];
    
    }
    first--;
    return value;
}

void display()
{
    if (first == -1)
    {
        printf("Stack is empty");
        

    }
    else 
    {
        printf("Elements:");
        for ( int i = 0;i<=first;i++)
        {
            printf("%d \t",sarr[i]);
            
        }
    }
}


int main()
{   
    int data;
    push(10);
    push(20);
    push(30);
    push(40);
    push(50);
    display();
    data = pop();
    display();
    
    

    return 0;

}


