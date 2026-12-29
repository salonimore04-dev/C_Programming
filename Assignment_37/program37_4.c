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

void Display(PNODE head)
{
    while(head != NULL)
    {
        printf("| %d | ->",head->data);
        head = head->next;
    }
    printf("NULL\n");
}

int Count(PNODE head)
{
    int iCnt = 0;

    while(head != NULL)
    {
        iCnt++;
        head = head -> next;
    }

    return iCnt;
}

// problem 4 second maximum number
int SecMaximum(PNODE head)
{
    if(head == NULL)
    {
        return 0;
    }

    int iMax1 = head->data;
    int iMax2 = head->data;
    BOOL bHasSecond = FALSE;

    head = head->next;

    while(head != NULL)
    {
        int iVal = head->data;

        if(iVal > iMax1)
        {
            iMax2 = iMax1;
            iMax1 = iVal;
            bHasSecond = TRUE;
        }
        else if(iVal < iMax1 && (!bHasSecond || iVal > iMax2))
        {
            iMax2 = iVal;
            bHasSecond = TRUE;
        }

        head = head->next;
    }

    return bHasSecond?iMax2:iMax1;
}

int main()
{
    PNODE first = NULL;
    int iRet = 0;

    InsertFirst(&first,89);
    InsertFirst(&first,61);
    InsertFirst(&first,41);
    InsertFirst(&first,17);
    InsertFirst(&first,28);
    InsertFirst(&first,11);

     // Problem 4
    Display(first);

    iRet = Count(first);
    printf("Number of nodes are : %d\n", iRet);

    iRet = SecMaximum(first);
    printf("Second maximum number : %d\n",SecMaximum(first));

    
    return 0;
}