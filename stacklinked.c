#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *top = NULL;

// PUSH operation
void push()
{
    struct node *newnode;

    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter element: ");
    scanf("%d", &newnode->data);

    newnode->next = top;
    top = newnode;

    printf("Element inserted");
}

// POP operation
void pop()
{
    struct node *temp;

    if(top == NULL)
    {
        printf("Stack is empty");
    }
    else
    {
        temp = top;

        printf("Deleted element is %d", top->data);

        top = top->next;

        free(temp);
    }
}

// PEEK operation
void peek()
{
    if(top == NULL)
    {
        printf("Stack is empty");
    }
    else
    {
        printf("Top element is %d", top->data);
    }
}

// DISPLAY operation
void display()
{
    struct node *temp;

    if(top == NULL)
    {
        printf("Stack is empty");
    }
    else
    {
        temp = top;

        while(temp != NULL)
        {
            printf("%d\n", temp->data);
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
        printf("\n1. Push");
        printf("\n2. Pop");
        printf("\n3. Peek");
        printf("\n4. Display");
        printf("\n5. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                push();
                break;

            case 2:
                pop();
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