#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *prev;
    struct node *next;
};

struct node *head = NULL;

// INSERT AT BEGINNING
void insert_begin()
{
    struct node *newnode;

    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->prev = NULL;
    newnode->next = head;

    if(head != NULL)
    {
        head->prev = newnode;
    }

    head = newnode;

    printf("Node inserted");
}

// INSERT AT END
void insert_end()
{
    struct node *newnode, *temp;

    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->next = NULL;

    if(head == NULL)
    {
        newnode->prev = NULL;
        head = newnode;
    }
    else
    {
        temp = head;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newnode;
        newnode->prev = temp;
    }

    printf("Node inserted");
}

// INSERT AT POSITION (1-based)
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

    temp = head;

    for(i = 1; i < pos - 1 && temp != NULL; i++)
    {
        temp = temp->next;
    }

    if(temp == NULL)
    {
        printf("Invalid position");
        return;
    }

    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->next = temp->next;
    newnode->prev = temp;

    if(temp->next != NULL)
    {
        temp->next->prev = newnode;
    }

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
    else
    {
        temp = head;

        head = head->next;

        if(head != NULL)
        {
            head->prev = NULL;
        }

        printf("Deleted element: %d", temp->data);

        free(temp);
    }
}

// DELETE AT END
void delete_end()
{
    struct node *temp;

    if(head == NULL)
    {
        printf("List is empty");
    }
    else
    {
        temp = head;

        if(temp->next == NULL)
        {
            printf("Deleted element: %d", temp->data);
            head = NULL;
            free(temp);
        }
        else
        {
            while(temp->next != NULL)
            {
                temp = temp->next;
            }

            printf("Deleted element: %d", temp->data);

            temp->prev->next = NULL;

            free(temp);
        }
    }
}

// DELETE AT POSITION (1-based)
void delete_pos()
{
    struct node *temp;
    int pos, i;

    printf("Enter position: ");
    scanf("%d", &pos);

    if(head == NULL || pos < 1)
    {
        printf("Invalid position or empty list");
        return;
    }

    temp = head;

    for(i = 1; i < pos && temp != NULL; i++)
    {
        temp = temp->next;
    }

    if(temp == NULL)
    {
        printf("Invalid position");
        return;
    }

    if(temp->prev != NULL)
    {
        temp->prev->next = temp->next;
    }
    else
    {
        head = temp->next;
    }

    if(temp->next != NULL)
    {
        temp->next->prev = temp->prev;
    }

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

        printf("Doubly Linked List: ");

        while(temp != NULL)
        {
            printf("%d ", temp->data);
            temp = temp->next;
        }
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
            case 1:
                insert_begin();
                break;

            case 2:
                insert_end();
                break;

            case 3:
                insert_pos();
                break;

            case 4:
                delete_begin();
                break;

            case 5:
                delete_end();
                break;

            case 6:
                delete_pos();
                break;

            case 7:
                display();
                break;

            case 8:
                printf("Exiting...");
                break;

            default:
                printf("Invalid choice");
        }

    } while(choice != 8);

    return 0;
}