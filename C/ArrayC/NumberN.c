#include<stdio.h>

int Difference(int Arr[],int iLength)
{
    int iEvenSum =0, iOddSum =0, iCnt =0;

    for(iCnt =0; iCnt< iLength; iCnt++)
    {
        if(Arr[iCnt] %2 == 0)
        {
             iEvenSum = iEvenSum + Arr[iCnt];
        }
        else
        {
         iOddSum = iOddSum + Arr[iCnt];
        }
    }
       return(iEvenSum - iOddSum);
}

int main()
{
    int iSize =0, iCnt =0, iRet =0,i =0, iLength=0;
    int *p =NULL;
    printf("Enter number of elements");
    scanf("%d",&iSize);
    p =(int*)malloc(iSize *sizeof(int));
       if(p==NULL)
       {
        printf("Unable to allocate memory");
        return-1;
       }
         printf("Enter%d elements",iLength);
          
         for(iCnt=0; i<iLength; iCnt++)
         {
            printf("Enter element:%d",iCnt+1);
         }
           iRet = Difference(p,iSize);
    
    return 0;
}