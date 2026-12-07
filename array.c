#include<stdio.h>

int main(){
    
int arr[100];
int n,i,choice,pos,value;

printf("enter the number of elements:");
scanf("%d",&n);

printf("enter array elements:");
for(i=0;i<n;i++)
{
    scanf("%d",&arr[i]);
}

do
{
    printf("\n1. Insert");
    printf("\n2. Delete");
    printf("\n3. Display");
    printf("\n4. Search");
    printf("\n5. Exit");

    printf("enter your choice");
    scanf("%d",&choice);

    switch(choice)
    {
        case 1:
             printf("enter element to insert");
             scanf("%d",&value);

              printf("enter position to insert");
             scanf("%d",&pos);

             for(i=n;i>=pos;i--)
             {
                arr[i]=arr[i-1];
             }
             
             arr[pos-1]=value;
             n++;

             printf("element inserted successfully");
             break;

        case 2:
             printf("enter position to delete");
             scanf("%d",&pos);

             for(i=pos-1;i<n-1;i++)
             {
                arr[i]=arr[i+1];
                
             }
             n--;
             printf("element deleted successfully");
             break;

        case 3:
            printf("Array elements are:");
            for(i=0;i<n;i++)
            {
                printf("%d",arr[i]);
            }
        break;

        case 4:
            printf("enter element to search");
            scanf("%d",&value);

            for(i=0;i<n;i++)
            {
                if(arr[i]==value)
                {
                    printf("element found at position %d",i+1);
                    break;

                }
                
            }
        if(i==n)
        {
            printf("element not found");
            
        }
        break;

        case 5:
            printf("exiting...");
            break;

        default:
             printf("invalid choice");
    }

    }while(i!=5);

     
     
     
    return 0; 

        
}
