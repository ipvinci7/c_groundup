#include <stdio.h>

int main()
{
   //traverse an array
   int num[10];
   printf("Enter the characters of the array\n");
   for(int i=0;i<10;i++)
   {
     scanf("%d",&num[i]);
   }
   printf("Print the numbers\n");
   for(int i=0;i<10;i++)
   {
      printf("%d",num[i]);
   }
   return 0;
}