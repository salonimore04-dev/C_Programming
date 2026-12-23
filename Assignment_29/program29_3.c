#include<stdio.h>
#include<stdlib.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL Check(int Arr[],int Length)
{
    int iCnt = 0;
    int iNo = 0;

    for(iCnt = 0; iCnt < Length; iCnt++)
    {
        iNo = Arr[iCnt];

        if(iNo < 0)
        {
            iNo = -iNo;
        }

        while(iNo >= 10)
        {
            if(iNo % 100 == 11)
            {
                return TRUE;
            }
            iNo = iNo / 10;
        }
    }
    return FALSE;
}

int main()
{
    int Size = 0, iCnt = 0;
    int *p = NULL;
    BOOL bRet = FALSE;

    printf("Enter number of Elements: ");
    scanf("%d",&Size);

    p = (int*)malloc(Size * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements: \n",Size);

    for(iCnt = 0; iCnt < Size; iCnt++)
    {
        printf("Enter elements: ");
        scanf("%d",&p[iCnt]);
    }

    bRet = Check(p, Size);

    if(bRet == TRUE)
    {
        printf("11 is present");
    }
    else
    {
        printf("11 is absent");
    }

    free(p);


    return 0;
}