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

// problem 5 Addition of digits of each number
int SumDigit(PNODE head)
{
    int iTotalNodes = 0;

    while(head != NULL)
    {
        int iNo = head->data;
        
        if(iNo < 0)
        {
            iNo = -iNo;
        }

        int iSum = 0;
        while(iNo != 0)
        {
            iSum += iNo % 10;
            iNo /= 10;
        }

        printf("%d\t",iSum);
        iTotalNodes++;
        head = head->next;
    }

    printf("\n");

    return iTotalNodes;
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

     // Problem 5
    Display(first);

    iRet = Count(first);
    printf("Number of nodes are : %d\n", iRet);

    iRet = SumDigit(first);
    printf("Sum of digits of each number : %d\n",SumDigit(first));

    
    return 0;
}