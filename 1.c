#include<stdio.h>
int main() 
{
    int a, b, c, sum;
    printf("Enter 1st number:");
    scanf("%d", &a);
    printf("Enter 2nd number:");
    scanf("%d", &b);
    printf("Enter 3rd number:");
    scanf("%d", &c);
sum = a + b + c;
    printf("Sum of three numbers is: %d", sum);
    if (sum % 2 == 0) 
    {
        printf("\nThe sum is even.");
    } 
    else 
    {
        printf("\nThe sum is odd.");
    }
   for (int i = 2; i <= sum / 2; i++) 
{
    if (sum % i !=0 )
    {
        printf("\nThe sum is prime.");
    }
    else 
    {
        printf("\nThe sum is not prime.");
        break;
    }
}
    return 0;
}