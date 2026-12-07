#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node*next;
};
struct node*head=NULL;

//INSERT AT BEGINNING
void insert_begin()
{
    struct node*newnode;
    newnode=(struct node*)malloc(sizeof(struct node));

    printf("enter data:");
    scanf("%d",&newnode->data);

    newnode->next=head;
    head=newnode;
}

//INSERT AT END
void insert_end()
{
    struct node*newnode,*temp;

    newnode=(struct node*)malloc(sizeof(struct node));

    printf("enter data:");
    scanf("%d",&newnode->data);

        newnode->next=NULL;

    if(head==NULL)
    {
        head=newnode;
    }
    else{
        temp=head;
        while(temp->next != NULL){
            temp=temp->next;
        }
        temp->next=newnode;
    }
}

//INSERT AT POSITION
void insert_position()
{
    struct node*temp;
    struct node*newnode;
    int pos,i;

    printf("enter position");
    scanf("%d",&pos);

    if(pos<1)
    {
        printf("invalid position");
        return;
    }

    if(pos==1){
        insert_begin();
        return;
    }
    temp=head;

    for(i=1;i<pos-1 && temp != NULL;i++){
        temp=temp->next;
    }
    if(temp==NULL)
    {
        printf("invalid position");
        return;
    }

    newnode=(struct node*)malloc(sizeof(struct node));
     printf("enter data:");
     scanf("%d",&newnode->data);
    
    newnode->next=temp->next;
    temp->next=newnode;
}

//DELETE AT BEGINNING

void delete_begin()
{
    struct node*temp;
        if(head==NULL)
        {
            printf("list is empty");
        }
        else{
            temp=head;
            head=head->next;
          printf("Deleted Element:%d",temp->data);
            free(temp);
               }
}

//DELETE AT END
void delete_end(){
    struct node*temp,*prev;
    if(head==NULL)
    {
        printf("list is empty");
    }
    else if(head->next==NULL)
    {
        printf("Deleted Element:%d",head->data);
        free(head);
        head=NULL;
    }
    else{
        temp=head;
        while(temp->next != NULL){
            prev=temp;
            temp=temp->next;
        }
        printf("Deleted Element:%d",temp->data);
        prev->next=NULL;
        free(temp);
        
    }
}
//DELETE AT POSITION
void delete_pos()
{
    struct node*temp,*prev;
    int pos,i;

    printf("enter position:");
    scanf("%d",&pos);

    if(head==NULL || pos<1){
        printf("invalid position or empty list");
        return;
    }
    if(pos==1)
    {
        delete_begin();
        return;
    }
    temp=head;
    for(i=1;i<pos && temp != NULL;i++){
             prev=temp;
            temp=temp->next;
    }
    if(temp==NULL){
        printf("invalid position");
    }
    else{
        prev->next=temp->next;
        printf("deleted element:%d",temp->data);
        free(temp);
        
    }
    
}

void display(){
    struct node*temp;
    if(head==NULL){
        printf("list is empty");
    }
    else{
        temp=head;
        while(temp!=NULL){
            printf("%d",temp->data);
            temp=temp->next;
        }
        printf("NULL");
    }
}
int main(){
    int choice;
    do{
        printf("\n1.Insert at beginning");
         printf("\n2.Insert at end");
         printf("\n3.Insert at position");
         printf("\n4.delete at beginning");
         printf("\n5.delete at end");
         printf("\n6.delete at position");
         printf("\n7.display");
         printf("\n8.exit");

        printf("enter your choice");
        scanf("%d",&choice);

        switch(choice){
            case 1:insert_begin();
                   break;

             case 2:insert_end();
                   break;

             case 3:insert_position();
                   break;

             case 4:delete_begin();
                   break;

             case 5:delete_end();
                   break;

             case 6:delete_pos();
                   break;

             case 7:display();
                   break;

             case 8:printf("exiting....");
                   break;

            default:printf("invalid choice");
                
        }
    }while(choice != 8);
    return 0;
}







