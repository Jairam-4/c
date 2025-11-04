#include<stdio.h>
int main(){
    int a;
    printf("Enter the size of array");
    scanf("%d",&a);
    int arr[a];
    printf("Enter the %d numbers:",a);
    for(int i=0;i<a;i++){
        scanf("%d",&arr[i]);
    }
    printf("Before sorting:");
    for(int i=0;i<a;i++)
    printf("%d\t",arr[i]);
for(int i=0;i<a-1;i++){
    for(int j=i+1;j<a;j++){
        int pos=j;
        if(arr[pos]>arr[j]){
            pos=j;
        }
        if(pos !=i){
            int t=arr[i];
            arr[i]=arr[pos];
            arr[pos]=t;
        }
    }
}
printf("Sorted list is:");
for(int i=0;i<a;i++){
    printf("%d\t",arr[i]);
}
}