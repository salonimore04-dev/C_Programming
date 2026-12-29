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

// 2 Display Prime numbers
int DisplayPrime(PNODE head)
{
    int i = 0, iCnt = 0;
    BOOL bFlag = 0;

    while(head != NULL)
    {
        int iNo = head->data;
        BOOL bFlag = TRUE;

        if(iNo <= 1)
        {
            bFlag = FALSE;
        }
        else
        {
            for(int i = 2; i * i <= iNo; i++)
            {
                if(iNo % i == 0)
                {
                    bFlag = FALSE;
                    break;
                }
            }
        }

        if(bFlag == TRUE)
        {
            printf("%d\t",iNo);
            iCnt++;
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

     // Problem 2
    Display(first);

    iRet = Count(first);
    printf("Number of nodes are : %d\n", iRet);

    printf("Prime Numbers : ");
    DisplayPrime(first);

    return 0;
}