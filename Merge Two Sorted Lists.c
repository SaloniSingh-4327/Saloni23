#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *next;
};
// Function to create a linked list
struct node* createList(int n)
{
    struct node *head = NULL, *temp, *newnode;
    int i;
    for(i = 0; i < n; i++)
    {
        newnode = (struct node*)malloc(sizeof(struct node));
        scanf("%d", &newnode->data);
        newnode->next = NULL;
        if(head == NULL)
        {
            head = newnode;
            temp = head;
        }
        else
        {
            temp->next = newnode;
            temp = newnode;
        }
    }
    return head;
}
// Function to merge two sorted lists
struct node* merge(struct node *a, struct node *b)
{
    struct node *head = NULL, *tail = NULL, *temp;

    while(a != NULL && b != NULL)
    {
        if(a->data <= b->data)
        {
            temp = a;
            a = a->next;
        }
        else
        {
            temp = b;
            b = b->next;
        }
        if(head == NULL)
        {
            head = temp;
            tail = temp;
        }
        else
        {
            tail->next = temp;
            tail = temp;
        }
    }
    if(a != NULL)
        tail->next = a;
    if(b != NULL)
        tail->next = b;
    return head;
}
int main()
{
    struct node *a, *b, *head, *temp;
    int n1, n2;
    printf("Enter size of first list: ");
    scanf("%d", &n1);
    printf("Enter first sorted list: ");
    a = createList(n1);
    printf("Enter size of second list: ");
    scanf("%d", &n2);
    printf("Enter second sorted list: ");
    b = createList(n2);
    // Merge two lists
    head = merge(a, b);
    // Print merged list
    temp = head;
    printf("Merged List: ");
    while(temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL");
    return 0;
}

