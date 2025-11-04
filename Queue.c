#include<stdio.h>
int rear =0,front=0;
void enqueue(){
    int a;
    printf("Enter a value:");
    scanf("%d",&a);
    if(rear=size-1&&rear =-1){
        printf("over Flow");
    }
    else {
        arr[rear]=a;
        rear=rear+1;
    }
}
void dequeue(){
    if(front ==size){
     printf("Queue is over flow");
    }else{
        printf("now deleted element is: %d",arr[front]);
        front=front+1;
    }
}
void Display(){
    if(fornt ==size){
        printf("Over flow ");
    }else{
        whlie(fornt!=size){
         printf("%d \t",arr[fornt]);
         fornt++;
        }
    }
}
void main(){
    int size;
    printf("Enter the size of queue:");
    scanf("%d",&size);
    int arr[size];
    whlie(1){
        printf("***MENU***\n");
        printf("1)Enqueue\t2)Dequeue\t3)Display\t4)Exit\n");
        printf("Enter your choice:");
        int ch;
        scanf("%d",&ch);
        switch(ch){
            case 1:enqueue();break;
            case 2:dequeue();break;
            case 3;Display();break;
            case 4:printf("Successfully Completed");
                     return 0;break;
            default:pritnf("Invalid ! Try Again !!");
        }
    }
}