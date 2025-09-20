#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
} *header = NULL;


void insertEnd(int data);
void displayList();
void deleteFromPosition(int position);

int main()
{

    insertEnd(10);
    insertEnd(20);
    insertEnd(30);
    insertEnd(40);
    insertEnd(50);

    printf("Initial ");
    displayList();


    deleteFromPosition(3);
    printf("After deleting position 3: ");
    displayList();

    deleteFromPosition(1);
    printf("After deleting position 1: ");
    displayList();

    deleteFromPosition(3);
    printf("After deleting position 3: ");
    displayList();

    return 0;
}

void insertEnd(int data)
{
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = data;
    newNode->next = NULL;

    if(header == NULL) {
        header = newNode;
    } else {
        struct node *temp = header;
        while(temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
}

void displayList()
{
    struct node *temp = header;
    if(temp == NULL) {
        printf("List is empty.\n");
        return;
    }

    printf("Linked List: ");
    while(temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}


void deleteFromPosition(int position)
{
    if(header == NULL)
    {
        printf("List is already empty.\n");
        return;
    }

    struct node *toDelete, *prevNode;


    if(position == 1)
    {
        toDelete = header;
        header = header->next;
        printf("SUCCESSFULLY DELETED NODE %d FROM POSITION %d\n", toDelete->data, position);
        free(toDelete);
        return;
    }

    toDelete = header;
    prevNode = header;


    for(int i = 1; i < position; i++)
    {
        prevNode = toDelete;
        toDelete = toDelete->next;

        if(toDelete == NULL)
        {
            printf("Invalid position %d. List has fewer nodes.\n", position);
            return;
        }
    }


    prevNode->next = toDelete->next;
    printf("SUCCESSFULLY DELETED NODE %d FROM POSITION %d\n", toDelete->data, position);
    free(toDelete);
}
