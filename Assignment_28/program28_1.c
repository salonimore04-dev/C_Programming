#include<stdio.h>
#include<stdlib.h>

int Difference(int Arr[], int iLength)
{
    int icnt = 0;
    int iEvenSum = 0;
    int iOddSum = 0;

    for(icnt = 0; icnt <iLength; icnt++)
    {
        if(Arr[icnt] % 2 == 0)
        {
            iEvenSum = iEvenSum + Arr[icnt];
        }
        else
        {
            iOddSum = iOddSum + Arr[icnt];
        }
    }
    return (iEvenSum - iOddSum);
}

int main()
{
    int iSize = 0, iRet = 0, icnt = 0;
    int *p = NULL;

    printf("Enter number of elements:");
    scanf("%d",&iSize);

    if(iSize <= 0)
    {
        printf("Invalid size");
        return -1;
    }

    p = (int *)malloc(iSize * sizeof(int));
    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements:\n",iSize);

    for(icnt = 0; icnt < iSize; icnt++)
    {
        scanf("%d",&p[icnt]);
    }

    iRet = Difference(p,iSize);

    printf("Result is %d\n",iRet);

    free(p);

    return 0;
}