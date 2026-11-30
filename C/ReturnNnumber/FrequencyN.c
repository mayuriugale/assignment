#include<stdio.h>
#include<stdlib.h>

int FrequencyN(int Arr[], int iLength, int iNo);

int main()
{
    int iSize = 0;
    int iRet = 0;
    int iCnt = 0;
    int iValue = 0;
    int *p = NULL;

    printf("Enter number of elements: ");
    scanf("%d", &iSize);

    printf("Enter the number: ");
    scanf("%d", &iValue);

    p = (int *)malloc(iSize * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements:\n", iSize);

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element: %d\n", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    iRet = FrequencyN(p, iSize, iValue);

    printf("FrequencyN is %d\n", iRet);

    free(p);

    return 0;
}

int FrequencyN(int Arr[], int iLength, int iNo)
{
    int iCnt = 0;

    for(int i = 0; i < iLength; i++)
    {
        if(Arr[i] == iNo)
        {
            iCnt++;
        }
    }

    return iCnt;
}