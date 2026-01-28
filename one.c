#include<stdio.h>

int main(){
    int maxpower1, maxpower2;
    int poly[2][50];
    int result[50];

    printf("Enter the highest power of the first polynomial: ");
    scanf("%d", &maxpower1);
    for (int i = 0; i <= maxpower1; i++)
    {
        printf("enter the coefficient of x^%d : ", i);
        scanf("%d", &poly[0][i]);
    }
    printf("Enter the highest power of the second polynomial: ");
    scanf("%d", &maxpower2);
    for (int i = 0; i <= maxpower2; i++)
    {
        printf("enter the coefficient of x^%d : ", i);
        scanf("%d", &poly[1][i]);
    }
    int maxpower = (maxpower1 > maxpower2) ? maxpower1 : maxpower2;
    for (int i = 0; i <= maxpower; i++)
    {
        if (i <= maxpower1 && i <= maxpower2)
        {
            result[i]= poly[0][i] + poly[1][i];
        }
        else if (i <= maxpower1)
        {
            result[i]= poly[0][i];
        }
        else{
            result[i]= poly[1][i];
        }   
    }
    printf("the resultant polynomial is: \n");
    for (int i = maxpower; i >= 0; i--)
    {
        printf("%dx^%d", result[i],i);
        if (i!=0)
        {
            printf("+");
        }
        
    }
    printf("\n");
    
    
}