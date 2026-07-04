#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int id;
    struct Node *next;
};

void insert_at_beg(struct Node **head, int x)
{
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->id = x;
    newNode->next = NULL;
    newNode->next = *head;
    *head = newNode;
}

void insert_at_end(struct Node **head, int x)
{
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->id = x;
    newNode->next = NULL;

    struct Node *temp = *head;

    while (temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = newNode;

   
}
 void insert_at_spe_pos(struct Node * *head, int x, int pos)
    {
        struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
        newNode->id = x;
        newNode->next = NULL;

        struct Node *temp = *head;
        int i = 1;

        while (temp != NULL && i < pos - 1)
        {
            temp = temp->next;
            i++;
        }
        newNode->next = temp->next;
        temp->next = newNode;
    }
void display(struct Node *head)
{
    struct Node *temp = head;

    while (temp != NULL)
    {
        printf("%d ", temp->id);
        temp = temp->next;
    }
    printf("\n");
}

int main()
{
    struct Node *head = NULL;

    insert_at_beg(&head, 20);
    insert_at_beg(&head, 18);
    insert_at_beg(&head, 15);

    insert_at_end(&head, 25);

    insert_at_spe_pos(&head, 23, 4);

    display(head);

    return 0;
}
