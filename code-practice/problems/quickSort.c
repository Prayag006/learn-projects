#include<stdio.h>


int partition(int arr[],int lb, int ub){
    int pivot = arr[lb];
    int low = lb;
    int high = ub;
    
    while(low < high)
    {
        while( arr[low] <= pivot)
        {
            low++;
        }
        while( arr[high] > pivot)
        {
            high--;
        }
        if ( low < high)
        {
           int temp = arr[low];
           arr[low] = arr[high];
           arr[high] = temp;
        }
    } 
    int temp = arr[lb];
    arr[lb] = arr[high];    // swap of lower and pivot 
    arr[high] = temp;
    return high;
}

void quickSort(int arr[],int low , int high)
{
    int temp;
    if ( low < high)
    {
        temp = partition(arr,low,high);
        quickSort(arr,low,temp - 1);
        quickSort(arr,temp + 1,high);
    }
}

int main()
{
    int arr[] = {6 , 9 , 55 , 23 , 1};
    int n = 5;
    quickSort(arr,0,n-1);
    for ( int i = 0;i < n ;i++)
    {
        printf("%d",arr[i]);
        printf("\n");
    }
    
    return 0;
}