#include<stdio.h>

// sorting for Assending
void insertionSortAss(int * arr,int n)
{
    int key,j;
    for ( int i = 1 ; i < n ; i++)
    {
        key = arr[i];
        j = i - 1;
        while ( j >= 0 && arr[j] > key)
        {
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;
    }

}

// sorting for Dessending



int main()
{
    int arr[] = {6 , 90 , 55 , 23 , 99};
    int n = 5;
    insertionSortAss(arr,n);

    for ( int i = 0;i < n ;i++)
    {
        printf("%d",arr[i]);
        printf("\n");
    }
    

    
    return 0;
}