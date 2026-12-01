#include <stdio.h>
#include <stdlib.h>

#define MAX 100

struct node
{
    int data;
    struct node *next;
};

int main()
{
    struct node *head = NULL, *temp, *newnode;
    struct node *s[MAX];
    int n, i, top = -1;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        newnode = (struct node *)malloc(sizeof(struct node));

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        newnode->next = NULL;

        if(head == NULL)
            head = newnode;
        else
            temp->next = newnode;

        temp = newnode;
        s[++top] = newnode;
    }

    head = s[top--];
    temp = head;

    while(top >= 0)
    {
        temp->next = s[top--];
        temp = temp->next;
    }

    temp->next = NULL;

    printf("Reversed list: ");

    while(head != NULL)
    {
        printf("%d ", head->data);
        head = head->next;
    }

    return 0;
}
