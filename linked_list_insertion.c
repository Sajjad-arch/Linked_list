#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
} *header = NULL;

void insertList(int data, int position);
void displayList();

int main(void)
{
    int data, n, position;

    printf("Enter the total number of nodes: ");
    scanf("%d", &n);

    for(int i = 0; i < n; i++)
    {
        printf("Enter data for node %d: ", i+1);
        scanf("%d", &data);
        printf("Enter position for node %d: ", i+1);
        scanf("%d", &position);

        insertList(data, position);
    }
    displayList();

    return 0;
}

void insertList(int data, int position)
{
    int i;
    struct node *newNode, *temp;

    newNode = (struct node*)malloc(sizeof(struct node));
    if(newNode == NULL)
    {
        printf("Unable to allocate memory.");
        return;
    }

    newNode->data = data;
    newNode->next = NULL;


    if(position == 1)
    {
        newNode->next = header;
        header = newNode;
        printf("DATA INSERTED SUCCESSFULLY at position 1\n");
        return;
    }

    temp = header;

    for(i = 2; i < position; i++)
    {
        if(temp == NULL)
            break;
        temp = temp->next;
    }

    if(temp != NULL)
    {
        newNode->next = temp->next;
        temp->next = newNode;
        printf("DATA INSERTED SUCCESSFULLY at position %d\n", position);
    }
    else
    {
        printf("UNABLE TO INSERT DATA AT THE GIVEN POSITION %d\n", position);
        free(newNode);
    }
}

void displayList()
{
    struct node *temp;
    if(header == NULL)
    {
        printf("List is empty.\n");
        return;
    }

    temp = header;
    printf("\nFinal Linked List: ");
    while(temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}
