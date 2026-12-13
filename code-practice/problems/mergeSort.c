#include<stdio.h>

void merge(int arr[],int low ,int mid , int high)
{
    int i,j,k,a[100];
    i = low;
    j = mid + 1;
    k = low;
    while ( i <= mid && j <= high)
    {
        if ( arr[i] < arr[j])
        {
            a[k] = arr[i];
            k++;i++;
        }
        else 
        {
            a[k] = arr[j];
            j++;k++;
        }
    }
    while ( i <= mid)
    {
        a[k] = arr[i];
        i++;k++;
    }
    while ( j <= high)
    {
        a[k] = arr[j];
        j++;k++;
    }
    for ( int i =low ; i <= high ; i++)
    {
        arr[i] = a[i];
    }

}

void mergeSort(int arr[],int low , int high)
{
    if ( low < high)
    {
        int mid = (low + high) / 2;
        mergeSort(arr,low,mid);
        mergeSort(arr,mid+1,high);
        merge(arr,low,mid,high);

    }
}

int main()
{
    int arr[] = {7 , 3 , 4 ,55 , 1 ,5};
    int n = 6;
    mergeSort(arr,0,n-1);
    for ( int i = 0 ; i < n;i++)
    {
        printf("%d",arr[i]);
        printf("\n");
    }
}