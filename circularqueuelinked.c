#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *front = NULL;
struct node *rear = NULL;

// ENQUEUE
void enqueue()
{
    struct node *newnode;

    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter element: ");
    scanf("%d", &newnode->data);

    if(front == NULL)
    {
        front = rear = newnode;
        rear->next = front;
    }
    else
    {
        rear->next = newnode;
        rear = newnode;
        rear->next = front;
    }

    printf("Element inserted");
}

// DEQUEUE
void dequeue()
{
    struct node *temp;

    if(front == NULL)
    {
        printf("Queue is empty");
    }
    else if(front == rear)
    {
        printf("Deleted element is: %d", front->data);

        free(front);

        front = rear = NULL;
    }
    else
    {
        temp = front;

        printf("Deleted element is: %d", front->data);

        front = front->next;
        rear->next = front;

        free(temp);
    }
}

// PEEK
void peek()
{
    if(front == NULL)
    {
        printf("Queue is empty");
    }
    else
    {
        printf("Front element is: %d", front->data);
    }
}

// DISPLAY
void display()
{
    struct node *temp;

    if(front == NULL)
    {
        printf("Queue is empty");
    }
    else
    {
        temp = front;

        printf("Queue elements: ");

        do
        {
            printf("%d ", temp->data);
            temp = temp->next;
        }
        while(temp != front);
    }
}

// MAIN FUNCTION
int main()
{
    int choice;

    do
    {
        printf("\n1.Enqueue");
        printf("\n2.Dequeue");
        printf("\n3.Peek");
        printf("\n4.Display");
        printf("\n5.Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                enqueue();
                break;

            case 2:
                dequeue();
                break;

            case 3:
                peek();
                break;

            case 4:
                display();
                break;

            case 5:
                printf("Exiting...");
                break;

            default:
                printf("Invalid choice");
        }

    } while(choice != 5);

    return 0;
}