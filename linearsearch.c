#include<stdio.h>
int main(){
    int a;
    printf("Enter an integer to search: ");
    scanf("%d",&a);
    int arr[] = {34, 7, 23, 32, 5, 62};
    int n = sizeof(arr)/sizeof(arr[0]);
    int found = 0;
    for(int i=0;i<n;i++){
        if(arr[i]==a){
            found = 1;
            break;
        }
    }
    if(found)
        printf("Element found\n");
    else
        printf("Element not found\n");
    return 0;
}