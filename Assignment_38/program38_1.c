#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE head, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = no;
    newn->next = NULL;

    if(*head == NULL)
    {
        *head = newn;
    }
    else
    {
        newn->next = *head;
        *head = newn;
    }
}

// 1. Reverse each element of singly linked list
void Reverse(PNODE head)
{
    while(head != NULL)
    {
        int no = head->data;
        int rev = 0;
        int sign = (no < 0) ? -1 : 1;
        no = (no < 0) ? -no : no;
    

        while(no != 0)
        {
            rev = rev * 10 + (no % 10);
            no /= 10;
        }

        printf("| %d | -> ", sign * rev);
        head = head->next;
    }

    printf("NULL\n");
}

int main()
{
    PNODE first = NULL;

    InsertFirst(&first, 101);
    InsertFirst(&first, 51);
    InsertFirst(&first, 21);
    InsertFirst(&first, 11);

    printf("Reverse elements: ");
    Reverse(first);

    return 0;
}