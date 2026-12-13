#include<stdio.h>

void bubbleSort(int * arr,int n)
{
    
    //tst comments
    //test 22-2
    //test 222
    for( int i = 0 ; i < n ; i++)
    {
        int isSorted = 0;
        for (int j = 0 ; j < n - 1 - i; j++)
        {   
            isSorted = 1;
            if ( arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                isSorted = 0;
            }
        }
        if ( isSorted)
        {
            return;
        }
    }
}
int main()
{
    int arr[] = {6 , 9 , 55 , 23 , 9};
    int n = 5;
    bubbleSort(arr,n);
    for ( int i = 0;i < n ;i++)
    {
        printf("%d",arr[i]);
        printf("\n");
    }
    
    return 0;
}
