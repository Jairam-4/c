#include<stdio.h>
int top=-1;
void push(){
    int a;
    printf(" enter the value:");
    scanf("%d",&a);
    if(top==max-1){
        printf("Stack Overflow");
    }else{
        top=top+1;
        arr[top]=a;
    }
}
void pop(){
    if(top==size-1){
        printf("Stack Underflow");
    }else{
        printf("The Delete the element is:%d",arr[top]);
        top=top-1;
    }
}
void Display(){
    if(top==-1){
        printf("Under Flow");
    }else{
        while(top!=0){
            printf("%d",arr[top]);
            top=top-1;
        }
    }
}
void main(){
    int size;
    printf("Enter the size of a tack:");
    scanf("%d",&size);
    int arr[size],c;
    while(1){
        printf("***Menu***");
        printf("1)push \t 2)pop \t3)Display\t 4)Exit");
        printf("Enter your choice:");
        scanf("%d",&c);
        switch(c){
            case 1:push();break;
            case 2:pop();break;
            case 3:Display()break;
            case 4:printf("Successfully completed Stack");
                    return 0;break;
            default :printf("Invalid operation! try again!");
        }
    }
}