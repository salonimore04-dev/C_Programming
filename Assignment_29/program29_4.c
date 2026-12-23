#include<stdio.h>
#include<stdlib.h>

int Frequency(int Arr[], int Length)
{
    int iCnt = 0;
    int iCount = 0;

    for(iCnt = 0; iCnt < Length; iCnt++)
    {
        if(Arr[iCnt] == 11)
        {
            iCount++;
        }
    }
    return iCount;
}

int main()
{
    int Size = 0, iCnt = 0, iRet = 0;
    int *p = NULL;

    printf("Enter number of elements: ");
    scanf("%d",&Size);

    p = (int*)malloc(Size * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements:\n",Size);

    for(iCnt = 0; iCnt < Size; iCnt++)
    {
        printf("Enter elements:");
        scanf("%d",&p[iCnt]);
    }

    iRet = Frequency(p,Size);

    printf("Frequency of 11 is:%d\n",iRet);

    free(p);

    return 0;
}