//print:
//5
//54
//543
//5432
//54321
#include<stdio.h>
void main(){
    int i,j=5;
    for (i = 5; i>0; i--)
    {
       for (j = 5; j >= i; j--)
       {
        printf("%d",j);
       }
       printf("\n");
    }
    
}