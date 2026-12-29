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

// 2. Display all palindrome element of singly LL
void DisplayPallindrome(PNODE head)
{
    while(head != NULL)
    {
        int no = head->data;

        if(no < 0)
        {
            no = -no;
        }

        int temp = no;
        int rev = 0;

        while(temp != 0)
        {
            rev = rev * 10 + (temp % 10);
            temp /= 10;
        }

        if(rev == no)
        {
            printf("%d\t",head->data);
        }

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

    printf("Pallindrome element: ");
    DisplayPallindrome(first);

    return 0;
}