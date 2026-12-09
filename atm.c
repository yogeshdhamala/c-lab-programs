#include <stdio.h>
#include <stdlib.h>

void swapbalances(float*a,float*b)
{
    float temp;
    temp=*a;
    *a=*b;
    *b=temp;

}

int main()
{
    float balance1,balance2;
    printf("Enter balance of account 1: \n");
    scanf("%f",&balance1);
    printf("Enter balance of Account 2: \n");
    scanf("%f",&balance2);
    printf("---Before Swapping---\n");
    printf("Account 1 balance = %.2f\n",balance1);
    printf("Account 2 balance = %.2f\n",balance2);
    swapbalances(&balance1,&balance2);
    printf("\n---After Swapping---\n");
    printf("Account 1 balance = %.2f\n",balance1);
    printf("Account 2 balance = %.2f\n",balance2);
    return 0;
}

