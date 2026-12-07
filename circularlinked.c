
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

// INSERT AT BEGINNING
void insert_begin()
{
    struct node *newnode, *temp;

    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    if(head == NULL)
    {
        head = newnode;
        newnode->next = head;
    }
    else
    {
        temp = head;

        while(temp->next != head)
        {
            temp = temp->next;
        }

        newnode->next = head;
        temp->next = newnode;
        head = newnode;
    }

    printf("Node inserted");
}

// INSERT AT END
void insert_end()
{
    struct node *newnode, *temp;

    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    if(head == NULL)
    {
        head = newnode;
        newnode->next = head;
    }
    else
    {
        temp = head;

        while(temp->next != head)
        {
            temp = temp->next;
        }

        temp->next = newnode;
        newnode->next = head;
    }

    printf("Node inserted");
}

// INSERT AT POSITION
void insert_pos()
{
    struct node *newnode, *temp;
    int pos, i;

    printf("Enter position: ");
    scanf("%d", &pos);

    if(pos < 1)
    {
        printf("Invalid position");
        return;
    }

    if(pos == 1)
    {
        insert_begin();
        return;
    }

    if(head == NULL)
    {
        printf("Invalid position");
        return;
    }

    temp = head;

    for(i = 1; i < pos-1 && temp->next != head; i++)
    {
        temp = temp->next;
    }

    if(i != pos-1)
    {
        printf("Invalid position");
        return;
    }

    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->next = temp->next;
    temp->next = newnode;

    printf("Node inserted");
}

// DELETE AT BEGINNING
void delete_begin()
{
    struct node *temp;

    if(head == NULL)
    {
        printf("List is empty");
    }
    else if(head->next == head)
    {
        printf("Deleted element: %d", head->data);
        free(head);
        head = NULL;
    }
    else
    {
        temp = head;

        while(temp->next != head)
        {
            temp = temp->next;
        }

        temp->next = head->next;

        temp = head;
        head = head->next;

        printf("Deleted element: %d", temp->data);
        free(temp);
    }
}

// DELETE AT END
void delete_end()
{
    struct node *temp, *prev;

    if(head == NULL)
    {
        printf("List is empty");
    }
    else if(head->next == head)
    {
        printf("Deleted element: %d", head->data);
        free(head);
        head = NULL;
    }
    else
    {
        temp = head;

        while(temp->next != head)
        {
            prev = temp;
            temp = temp->next;
        }

        prev->next = head;

        printf("Deleted element: %d", temp->data);
        free(temp);
    }
}

// DELETE AT POSITION
void delete_pos()
{
    struct node *temp, *prev;
    int pos, i;

    printf("Enter position: ");
    scanf("%d", &pos);

    if(head == NULL || pos < 1)
    {
        printf("Invalid position or empty list");
        return;
    }

    if(pos == 1)
    {
        delete_begin();
        return;
    }

    temp = head;

    for(i = 1; i < pos && temp->next != head; i++)
    {
        prev = temp;
        temp = temp->next;
    }

    if(i != pos)
    {
        printf("Invalid position");
        return;
    }

    prev->next = temp->next;

    printf("Deleted element: %d", temp->data);
    free(temp);
}

// DISPLAY
void display()
{
    struct node *temp;

    if(head == NULL)
    {
        printf("List is empty");
    }
    else
    {
        temp = head;

        printf("Circular Linked List: ");

        do
        {
            printf("%d -> ", temp->data);
            temp = temp->next;
        }
        while(temp != head);

        printf("HEAD");
    }
}

// MAIN FUNCTION
int main()
{
    int choice;

    do
    {
        printf("\n\n1.Insert at beginning");
        printf("\n2.Insert at end");
        printf("\n3.Insert at position");
        printf("\n4.Delete at beginning");
        printf("\n5.Delete at end");
        printf("\n6.Delete at position");
        printf("\n7.Display");
        printf("\n8.Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1: insert_begin();
                    break;

            case 2: insert_end();
                    break;

            case 3: insert_pos();
                    break;

            case 4: delete_begin();
                    break;

            case 5: delete_end();
                    break;

            case 6: delete_pos();
                    break;

            case 7: display();
                    break;

            case 8: printf("Exiting...");
                    break;

            default: printf("Invalid choice");
        }

    } while(choice != 8);

    return 0;
}
