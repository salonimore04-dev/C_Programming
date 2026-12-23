#include<stdio.h>
#include<stdlib.h>

void Display(int Arr[], int iLength)
{
    int icnt = 0;

    for(icnt = 0; icnt < iLength; icnt++)
    {
        if(Arr[icnt] % 11 == 0)
        {
            printf("%d\t",Arr[icnt]);
        }
    }
}

int main()
{
    int iSize = 0, icnt = 0;
    int *p = NULL;

    printf("Enter number of elements:\n");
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

    printf("Elements which are multiples of 11 are:\n");

    Display(p, iSize);

    free(p);

    return 0;
}