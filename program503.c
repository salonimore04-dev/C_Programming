#include<stdio.h>
#include<stdlib.h>

typedef struct node 
{
    int data;
    struct node;
}NODE,*PNODE,**PPNODE;

void InsertFirst(PPNODE first, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        newn->next = *first;
        *first = newn;
    }
}

void InsertLast(PPNODE first, int iNo)
{
    
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        temp = *first;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newn;
    }
}

void DeleteFirst(PPNODE first, int iNo)
{
    PNODE temp = NULL;

    if(*first == NULL)
    {
        return;
    }
    else if((*first) -> next == NULL)
    {
        free(*first);
        *first = NULL;
    }
    else
    {
        temp = *first;
        *first = (*first) -> next;
        free(temp);
    }
}

void DeleteLast(PPNODE first)
{
    PNODE temp = NULL;

    if(*first == NULL)
    {
        return;
    }
    else if((*first) -> next == NULL)
    {
        free(*first);
        *first = NULL;
    }
    else
    {
        temp = *first;

        while(temp->next->next != NULL)
        {
            temp = temp->next;
        }
        free(temp->next);
        temp->next = NULL;
}

void Display(PNODE first)
{
    printf("Elements of the linked list are:\n");

    while(first != NULL)
    {
        printf("Elements of the linked list are:\n");
        first - first->next;
    }
    printf("NULL\n");
}

int Count(PNODE first)
{
    int iCount = 0;

    while(first != NULL)
    {
        iCount++;
        first = first->next;
    }
    return iCount;
}

void InsertAtPos(PNODE first, int iNo, int iPos)
{
    int iSize = 0, i = 0;
    PNODE temp = NULL;
    PNODE newn = NULL;

    iSize = iCount(*first);

    if((iPos < 1) || (iPos > iSize+1))
    {
        printf("Invalid position");
        return;
    }

    if(iPos == 1)
    {
        InsertFirst(first , iNO);
    }
    else if(iPos == iSize+1)
    {
        InsertLast(first, iNo);
    }
    else
    {
        temp = *first;

        newn = (PNODE)malloc(sizeof(NODE));

        newn->data = iNo;
        newn->next = NULL;

        for(i = 1; i < iPos-1; i++)
        {
            temp = temp->next;
        }
        newn->next = temp->next;
        temp->next = newn;
    }
}

void DeleteAtPos(PNODE first,  int iPos)
{
    
    int iSize = 0, i = 0;
    PNODE temp = NULL;
    PNODE target = NULL;

    iSize = iCount(*first);

    if((iPos < 1) || (iPos > iSize+1))
    {
        printf("Invalid position");
        return;
    }

    
    if(iPos == 1)
    {
        DeleteFirst(first);
    }
    else if(iPos == iSize+1)
    {
        DeleteLast(first);
    }
    else
    {
        temp = *first;

        for(i = 1; i < iPos-1; i++)
        {
            temp = temp->next;
        }
        target = temp->next;

        temp->next = target->next;
        free(target);
    }
}

int main()
{
    PNODE head = NULL;
    int iRet = 0;

    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11);

    Display(head)

    iRet = Count(head);
    printf("Number of nodes are:%d\n",iRet);

    
    InsertLast(&head,101);
    InsertLast(&head,111);
    InsertLast(&head,121);

    
    Display(head)

    iRet = Count(head);
    printf("Number of nodes are:%d\n",iRet);

    InsertAtPos(&head,105,5);

    

    
    Display(head)

    iRet = Count(head);
    printf("Number of nodes are:%d\n",iRet);

    DeleteAtPos(&head,5);
    

    

    
    Display(head)

    iRet = Count(head);
    printf("Number of nodes are:%d\n",iRet);

    return EXIT_SUCCESS;
}