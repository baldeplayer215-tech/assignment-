/*Compute a^b (a raised to the power b).*/
#include <stdio.h>
int main()
{
    int a, b, i;
    unsigned long long result = 1; 
    printf("Enter base (a) and exponent (b): ");
    scanf("%d %d", &a, &b);
    if(b < 0)
        printf("This program does not handle negative exponents.\n");
    else
    {
        for(i=1; i<=b; i++)
        {
            result *= a; 
        }
        printf("%d raised to the power %d is: %llu\n", a, b, result);
    }
    return 0;
}