#include <stdio.h>

int main() {
    int i, temp, digits, sum, start, end, rem, power, j;

    printf("Enter range (start end): ");
    scanf("%d %d", &start, &end);

    printf("Armstrong numbers between %d and %d:\n", start, end);

    for (i = start; i <= end; i++) 
    {
        digits = 0;
        sum = 0;

        for (temp = i; temp != 0; temp /= 10)
	{
            digits++;
	}

        for (temp = i; temp != 0; temp /= 10)
	{
            rem = temp % 10;
            power = 1;
            for (j = 0; j < digits; j++)
	    {
                power *= rem;
	    }
            sum += power;
        }

        if (sum == i)
	{
            printf("%d\n", i);
	}
    }

    return 0;
}
