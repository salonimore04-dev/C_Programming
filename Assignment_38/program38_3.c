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

// 3. Display product of all digits of all elements
void DisplayProduct(PNODE head)
{
    while(head != NULL)
    {
        int no = head->data;

        if(no < 0)
        {
            no = -no;
        }

        int prod = 1;
        int hasNonZero = FALSE;

        if(no == 0)
        {
            prod = 0;
        }
        else
        {
            while(no != 0)
            {
                int digit = no % 10;

                if(digit != 0)
                {
                    prod *= digit;
                    hasNonZero = TRUE;
                }
                no/= 10;
            }
            if(!hasNonZero)
            {
                prod = 0;
            }
        }

        printf("%d\t",prod);
        head = head->next;
    }
    printf("\n");
}

int main()
{
    PNODE first = NULL;

    InsertFirst(&first, 101);
    InsertFirst(&first, 51);
    InsertFirst(&first, 21);
    InsertFirst(&first, 11);

    printf("Product of non-zero digits: ");
    DisplayProduct(first);

    return 0;
}