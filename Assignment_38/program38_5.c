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

// 5. Display largest digit of all elements
void DisplayLarge(PNODE head)
{
    while(head != NULL)
    {
        int no = head->data;
        if(no < 0)
        {
            no = -no;
        }

        int maxDigit = 0;

            while(no != 0)
            {
                int digit = no % 10;

                if(digit > maxDigit)
                {
                    maxDigit = digit;
                }
                no/= 10;
            }

        printf("%d\t",maxDigit);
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

    printf("Largest digits: ");
    DisplayLarge(first);

    return 0;
}