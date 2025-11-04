#include<stdio.h>
int main(){
    int a;
    printf("Enter the size of array:");
    scanf("%d",&a);
    int arr[a];
    printf("Enter the elements:");
    for(int i=0;i<a;i++){
        scanf("%d",&arr[i]);
    }
    printf("B3fore sorted list:");
    for(int i=0;i<a;i++){
        printf("%d\t",arr[i]);
    }
    for(int i=0;i<a-1;i++){
        for(int j=0;j<i-1;j++){
            if(arr[j]>arr[j+1]){
                int t=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=t;
            }
        }
    }
    printf("The Bubble Sorted List  is :");
    for(int i=0;i<a;i++){
        printf("%d\t",arr[i]);
    }
}