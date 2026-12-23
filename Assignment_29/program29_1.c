#include <stdio.h>

int main()
{
    int Arr[6];
    int i, iCount = 0, iSize;

    printf("Enter number of elements: ");
    scanf("%d", &iSize);

    printf("Enter %d elements:\n", iSize);

    for(i = 0; i < iSize; i++)
    {
        printf("Enter element: ");
        scanf("%d", &Arr[i]);
    }

    for(i = 0; i < iSize; i++)
    {
        if(Arr[i] % 2 == 0)
        {
            iCount++;
        }
    }

    printf("Frequency of even numbers: %d\n", iCount);

    return 0;
}