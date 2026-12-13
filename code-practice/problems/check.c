#include<stdio.h>

int partition(int arr[],int lb,int ub)
{
    int pivot = arr[lb];
    int start = lb;
    int end = ub;

    while(start < end)
    {
        while ( arr[lb] <= pivot){
            start++;
        }
        
        while  ( arr[ub] > pivot){
             end--;
        }
       
        if ( start < end )
        {
            int temp = arr[start];
            arr[start] = arr[end];
            arr[end] = temp;
        
        }
    }
    int temp = arr[lb];
    arr[lb] = arr[end];
    arr[end] = temp;
    return end;
}

void quickSort(int arr[],int low,int high)
{
    int ex;
    if ( low < high)
    {
        ex = partition(arr,low,high);
        quickSort(arr,low,ex - 1);
        quickSort(arr,ex + 1,high);
    }
}

int main()
{
    int arr[] ={55 , 4 , 48 , 9 , 100};
    int n = 5;
    quickSort(arr,0,n-1); 
    for ( int i = 0 ; i < n ; i++)
    {
        printf("%d",arr[i]);
        printf("\n");
    }
    return 0;
}