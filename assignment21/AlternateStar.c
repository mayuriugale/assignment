#include<stdio.h>

void Pattern(int iRow, int iCol)
{
 int i,j;
  for ( i = 0; i <= iRow; i++)
  {
         for(j=0; j <= iCol; j++)
         {
            if(j%2 !=0)
            {
                printf("*\t");
            }
             else
             {
                 printf("#\t");
             }
         }
         printf("\n");
        }
    
}

int main()
{
       int iValue1=0  ,iValue2 =0;
          
       printf("Enter nuber of row of column");
       scanf("%d %d",&iValue1,&iValue2);

         Pattern(iValue1,iValue2);

    return 0;
}