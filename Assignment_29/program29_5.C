#include<stdio.h>
#include<stdlib.h>

int Frequency(int Arr[], int Length, int No)
{
    int iCnt = 0;
    int iCount = 0;

    for(iCnt = 0; iCnt < Length; iCnt++)
    {
        if(Arr[iCnt] == No)
        {
            iCount++;
        }
    }
    return iCount;
}
int main()
{
    int Size = 0, iCnt = 0;
    int No = 0, iRet = 0;
    int *p = NULL;

    printf("Enter number of elements: ");
    scanf("%d",&Size);

    p = (int *)malloc(Size * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements:\n",Size);

    for(iCnt = 0; iCnt < Size; iCnt++)
    {
        printf("Enter element: ");
        scanf("%d",&p[iCnt]);
    }

    printf("Enter number to search: ");
    scanf("%d",&No);

    iRet = Frequency(p,Size,No);

    printf("Frequency is:%d\n",iRet);

    free(p);
    
    return 0;
}