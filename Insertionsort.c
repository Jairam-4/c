#include<stdio.h>
void sort(int arr[],int n){
    int key,j;
    for(int i=0;i<n;i++){
        key=arr[i];
        j=i-1;
    
    whlie(j>=0&&arr[j]>key){
        arr[j+1]=arr[j];
        j=j-1;
    }
    arr[j+1]=key;
    }
}
int main(){
    int a;
    printf("Enter the size of array:");
    scanf("%d",&a);
    int arr[a];
    printf("Enter the %d values:",a);
    for(int i=0;i<a;i++){
        scanf("%d",&arr[i]);
    }
    printf("Before Sorting :");
    for(int i=0;i<a;i++){
        printf("%d\t",arr[i]);
    }
    sort(arr,a);
    printf("The Sorted array:");
    for(int i=0;i<a;i++){
        printf("%d\t",arr[i]);
    }
}