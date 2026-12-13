#include<stdio.h>
void selectionSort(int *arr,int n)
{
    int minIndex,j;
    for ( int i = 0; i < n-1 ; i++ )
    {
        minIndex = i;
        for ( j = i + 1 ; j < n ;j++)
        {
            if (arr[j] < arr[minIndex])
            {
                minIndex = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = temp;
    }
}
int main()
{
    int arr[] = {6 , 9 , 55 , 23 , 9};
    int n = 5;
    selectionSort(arr,n);
    for ( int i = 0;i < n ;i++)
    {
        printf("%d",arr[i]);
        printf("\n");
    }
    
    return 0;
}