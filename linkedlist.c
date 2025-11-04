  #include<stdio.h>
  struct node{
    int data;
    struct node* next;
  };
int main(){
    struct node*head=null,*newnode,*temp;
    int choice=1;
    while(choice){
        newnode=(struct node*)malloc(sizeof(struct node));
        printf("Enter data:");
        scanf("%d",&newnode->data);
        newnode->next=NULL;
        if(head==NULL){
            head=temp=newnode;
        }
        else{
            temp->next=newnode;
            temp=newnode;
        }
        printf("Do you want to continue(0,1):");
        scanf("%d",&choice);
    }
    temp=head;
    printf("The linked list is:");
    while(temp!=NULL){
        printf("%d\t",temp->data);
        temp=temp->next;
    }
    printf("\n");
    return 0;

}  