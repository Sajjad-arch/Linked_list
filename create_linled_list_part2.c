#include <stdio.h>

#include <stdlib.h>

struct node {

int data;


struct node *next;

}*header;

void createList(int n);
void displayList();

int main(void)

{

int n;

printf("Enter the total number of nodes: ");

scanf("%d", &n);

createList(n);
displayList();

return 0;

}

void createList(int n)

{

struct node *newNode, *temp;

int data, i;


newNode = (struct node *)malloc(sizeof(struct node));


if(newNode == NULL)

{

printf("Unable to allocate memory.");

}

else

{

printf("Enter the data of node 1: ");

scanf("%d", &data);

newNode->data = data;

newNode->next = NULL;

header = newNode;

temp = newNode;

for(i=2; i<= n; i++)

{


newNode = (struct node *)malloc(sizeof(struct node));

if(newNode == NULL)

{

printf("Unable to allocate memory.");

break;

}

else

{

printf("Enter the data of node %d: ", i);

scanf("%d", &data);

newNode->data = data;
newNode->next = NULL;


temp->next = newNode;


temp = temp->next;

}

}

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
    printf("\nLinked List: ");
    while(temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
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
