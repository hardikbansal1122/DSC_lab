#include<stdio.h>

int main(){
    int maxPower,i;
    int poly[2][50];
    int result[50];

    printf("Enter the highest power of the polynomial:\n");
    scanf("%d",maxPower);

    printf("Enter the coefficients of the first polynomial:\n");
    for ( i = 0; i <= maxPower; i++)
    {
        printf("Coefficient of x^%d:",i);
        scanf("%d",poly[0][i]);
    }
    printf("Enter the coefficients of the second polynomial:\n");
    for ( i = 0; i <= maxPower; i++)
    {
        printf("Coefficient of x^%d:",i);
        scanf("%d",poly[1][i]);
    }
    
    for ( i = 0; i <= maxPower; i++)
    {
        result[i]=poly[0][i]+poly[1][i];
    }
    printf("The reultant polynomial is:\n");
    for ( i = maxPower; i >=0; i--)
    {
        printf("%dx^%d",result[i],i);
        if (i!=0)
        {
            printf("+");
        }
        
    }
    printf("\n");
    return 0;    
}