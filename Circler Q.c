#include<stdio.h>
int front=-1,rear=-1;
void enqueue{
    int value;
    printf("Enter the value:");
    scanf("%d",&value);
    if(front==-1&&rear==-1){
        front=rear=0;
        arr[rear]=value;
    }else if((rear+1)%size==front){
        printf("over flow");
    }else{
        rear=(rear+1)%size;
        arr[rear]=value;
    }

}
void dequeue(){
    if(front==-1&&rear==-1){
    printf("Under flow");
    }else if(front==rear){
        printf("Delete the element is:%d",arr[front]);
        front=rear=-1;
    }else{
        printf("Delete the elment is:%d",arr[front]);
        front=(front+1)%size;
    }
}
void display(){
    if(front==-1){
        printf("Queue is Empty");
    }
    printf("The Elements are:");
    if(rear>=front){
        for (int i=rear;i<=front;i++){
            printf("%d\t",arr[i]);
        }else{
            for(int i=front;i<size;i++){
                printf("%d\t",arr[i]);
            }
        }
    }
}
int main(){
    int size;
    printf("Enter the size of Circular Queue:");
    scanf("%d",&size);
    int arr[size];
    while(1){
        printf("***MENU***");
        printf("1)Enqueue\t2)dequeue\t3)Display\t4)Exit");
        printf("Enter your choice:");
        int ch;
        scanf("%d",&ch);
        switch(ch){
            case 1:enqueue();break;
            case 2:dequeue();break;
            case 3:display();break;
            case 4:printf("Successfully completed");return 0;break;
            default:printf("Invalid ! Try Again!")
        }
    }
}