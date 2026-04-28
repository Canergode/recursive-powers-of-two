#include <stdio.h>
#include <stdlib.h>

// Recursively calculate powers of 2 up to n
// Prints each value during the unwinding phase
int powersOfTwo(int n)
{
    int value;

    if(n==0)
    {
        value=1;
    }
    else
    {
        value=2*powersOfTwo(n-1);
    }
    printf("%d\n",value);
    return value;
}

int main()
{
    int number;

    printf("Enter a number:\n");
    scanf("%d",&number);

    printf("Powers of 2 up to 2^%d:\n",number);
    powersOfTwo(number);

    return 0;
}
