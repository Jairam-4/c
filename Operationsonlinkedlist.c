#include<stdio.h>
struct node{
    int data;
    struct node* next;
  };
void display(struct node* head){
    struct node* temp = head;
    printf("The linked list is:");
    while(temp != NULL){
        printf("%d\t", temp->data);
        temp = temp->next;
    }
    printf("\n");
}
void insertatposition(struct node** head, int data, int position){
    struct node* newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = data;
    newnode->next = NULL;
    if(position == 0){
        newnode->next = *head;
        *head = newnode;
        return;
    }
    struct node* temp = *head;
    for(int i = 0; i < position - 1 && temp != NULL; i++){
        temp = temp->next;
    }
    if(temp == NULL){
        printf("Position out of bounds\n");
        free(newnode);
        return;
    }
    newnode->next = temp->next;
    temp->next = newnode;
} void deleteatposition(struct node** head, int position){
    if(*head == NULL){
        printf("List is empty\n");
        return;
    }
    struct node* temp = *head;
    if(position == 0){
        *head = temp->next;
        free(temp);
        return;
    }
    for(int i = 0; i < position - 1 && temp != NULL; i++){
        temp = temp->next;
    }
    if(temp == NULL || temp->next == NULL){
        printf("Position out of bounds\n");
        return;
    }
    struct node* todelete = temp->next;
    temp->next = todelete->next;
    free(todelete);
}
int main(){
    struct node* head = NULL;
    int choice = 1, data, position;
    while(choice){
        printf("1. Insert at position\n2. Delete at position\n3. Display list\n4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch(choice){
            case 1:
                printf("Enter data to insert: ");
                scanf("%d", &data);
                printf("Enter position to insert at: ");
                scanf("%d", &position);
                insertatposition(&head, data, position);
                break;
            case 2:
                printf("Enter position to delete from: ");
                scanf("%d", &position);
                deleteatposition(&head, position);
                break;
            case 3:
                display(head);
                break;
            case 4:
                choice = 0;
                break;
            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}