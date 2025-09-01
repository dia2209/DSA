//Name: Diya Manandhar
//Quick Sort
#include<stdio.h>

void swap(int *a, int *b){
    int temp=*a;
    *a=*b;
    *b=temp;
}

int partition(int arr[],int low,int high){
    int pivot=arr[high];//Choosing last element as pivot
    int i=low-1;//Index of smaller element

    for(int j=low;j<high;j++){
        if(arr[j]<pivot){
            i++;
            swap(&arr[i],&arr[j]);//Move smaller element left
        }
    }
    swap(&arr[i+1],&arr[high]);//Place the pivot in correct position
    return i+1;//Return pivot index
}

void quickSort(int arr[],int low,int high){
    if(low<high){
        int pi=partition(arr,low,high);//Get pivot index
        quickSort(arr,low,pi-1);//Recursively sort left
        quickSort(arr,pi+1,high);//Recursively sort right
    }
}

int main(){
    int n;
    printf("Enter the number of elements: ");
    scanf("%d",&n);

    int arr[n];//Create Array

    printf("Enter %d elements: ",n);
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    quickSort(arr,0,n-1);//Sort the array

    printf("Sorted Array: ");
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}