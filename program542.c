#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
    struct node *prev;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE first, PPNODE last, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if((*first == NULL) && (*last == NULL))   // LL is empty
    {
        *first = newn;
        *last = newn;
    }
    else      // LL contains atleast 1 node
    {
        newn->next = *first;
        newn->prev = *last;

        (*first)->prev = newn;
        *first = newn;
    }
    (*last)->next = *first;
    (*first)->prev = *last;
}

void InsertLast(PPNODE first, PPNODE last, int iNo)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if((*first == NULL) && (*last == NULL))   // LL is empty
    {
        *first = newn;
        *last = newn;
    }
    else      // LL contains atleast 1 node
    {
       newn->prev = *last;
       newn->next = *first;

        (*last)->next = newn;
        *last = newn;

        (*first)->prev = *last;
    }
    
}

void DeleteFirst(PPNODE first, PPNODE last)
{
    PNODE temp = NULL;

    if((*first == NULL) && (*last == NULL))
    {
        return;
    }
    else if(*first == *last)
    {
        free(*first);
        *first = NULL;
        *last = NULL;
    }
    else
    {
        temp = *first;

        *first = (*first) -> next;

        (*first)->prev = *last;
        (*last)->next = *first;

        free(temp);
    }
    (*last)->next = *first;
}

void DeleteLast(PPNODE first, PPNODE last)
{
    PNODE temp = NULL;
    
    if((*first == NULL) && (*last == NULL)) // LL is empty
    {
        return;
    }
    else if(*first == *last) // LL contains atleast 1 node
    {
        free(*first);
        *first = NULL;
        *last = NULL;
    }
    else     // LL contains more than 1 node
    {
        *last = (*last)->prev;

        free((*last)->next);

        (*last)->next = *first;
        (*first)->prev = *last;
    }
}

void Display(PNODE first, PNODE last)
{
    // filter for empty LL
    if((first == NULL) && (last == NULL))  // Issue solved
    {
        return;
    }

    do
    {
        printf("| %d | <=> ",first->data);
        first = first -> next;
    }while(first != last -> next);

    printf("\n");
}

int Count(PNODE first, PNODE last)
{
    int iCount = 0;

    // filter for empty LL
    if((first == NULL) && (last == NULL))   // Issue solved
    {
        return 0;
    }
    
    do
    {
        iCount++;
        first = first->next;
    }while(first != last -> next);

    return iCount;
}

void InsertAtPos(PPNODE first, PPNODE last, int iNo, int iPos)
{
    PNODE newn = NULL;
    PNODE temp = NULL;
    int i = 0;
    int iSize = 0;

    iSize = Count(*first, *last);

    if((iPos < 1) || (iPos > iSize+1))
    {
        printf("Invalid position\n");
        return;
    }

    if(iPos == 1)
    {
        InsertFirst(first, last, iNo);
    }
    else if(iPos == iSize+1)
    {
        InsertLast(first, last, iNo);
    }
    else
    {
        newn = (PNODE)malloc(sizeof(NODE));

        newn->data = iNo;

        temp = *first;

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp -> next;
        }
        newn->next = temp->next;
        newn->prev = temp;
        temp->next->prev = newn;
        temp->next = newn;
    }
}

void DeleteAtPos(PPNODE first, PPNODE last, int iPos)
{
    PNODE temp = NULL;
    PNODE target = NULL;
    int i = 0;
    int iSize = 0;

    iSize = Count(*first, *last);

    if((iPos < 1) || (iPos > iSize))
    {
        printf("Invalid position\n");
        return;
    }

    if(iPos == 1)
    {
        DeleteFirst(first, last);
    }
    else if(iPos == iSize)
    {
        DeleteLast(first, last);
    }
    else
    {
        temp = *first;

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp -> next;
        }
        target = temp -> next;
        temp->next = target->next;
        temp->next->prev = temp;
        
        free(target);
    }    

}

int main()
{
    PNODE head = NULL;
    PNODE tail = NULL;
    int iRet = 0;

    Display(head, tail);

    iRet = Count(head, tail);
    printf("Number of nodes are : %d\n",iRet);

    InsertFirst(&head, &tail, 51);
    InsertFirst(&head, &tail, 21);
    InsertFirst(&head, &tail, 11);

    Display(head, tail);

    iRet = Count(head, tail);
    printf("Number of nodes are : %d\n",iRet);

    InsertLast(&head, &tail, 101);
    InsertLast(&head, &tail, 111);
    InsertLast(&head, &tail, 121);

    Display(head, tail);

    iRet = Count(head, tail);
    printf("Number of nodes are : %d\n",iRet);

    DeleteFirst(&head, &tail);

    Display(head, tail);

    iRet = Count(head, tail);
    printf("Number of nodes are : %d\n",iRet);

    DeleteLast(&head, &tail);

    Display(head, tail);

    iRet = Count(head, tail);
    printf("Number of nodes are : %d\n",iRet);

    return EXIT_SUCCESS;
}