#include<stdio.h>
#include<stdlib.h>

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

// 1. Display perfect Numbers
int DisplayPerfect(PNODE head)
{
    int iSum = 0;
    int i = 0;

    while(head != NULL)
    {
        iSum = 0;

        for(i = 1; i <= head->data / 2; i++)
        {
            if(head->data % i == 0)
            {
                iSum = iSum + i;
            }
        }
        if(iSum == head->data && head->data > 0)
        {
            printf("%d\t",head->data);
        }
        head = head->next;
    }
    printf("\n");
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

    

    // Problem 1
    Display(first);

    iRet = Count(first);
    printf("Number of nodes are : %d\n", iRet);

    printf("Perfect Numbers : ");
    DisplayPerfect(first);

    return 0;
}