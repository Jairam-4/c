#include <stdio.h>
int binary(int a[],int low,int high,int key){
    while(low<=high){
        int mid=low+(high-low)/2;
        if(a[mid]==key)
            return mid;
        else if(a[mid]<key)
            low=mid+1;
        else
            high=mid-1;
    }
    return -1;
}
int main(){
    int arr[] = {5, 7, 12, 18, 23, 34, 45, 56, 62, 78};
    int n = sizeof(arr)/sizeof(arr[0]);
    int key;
    printf("Enter an integer to search: ");
    scanf("%d",&key);
    int result = binary(arr,0,n-1,key);
    if(result!=-1)
        printf("Element found at index %d\n",result);
    else
        printf("Element not found\n");
    return 0;
}