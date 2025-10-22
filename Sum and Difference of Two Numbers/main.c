#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main()
{
	int num1, num2, sum1, sub1;
    float num3, num4, sum2, sub2;

	scanf("%i %i", &num1, &num2);
	scanf("%f %f", &num3, &num4);

	sum1 = num1 + num2;
	sub1 = num1 - num2;
	sum2 = num3 + num4;
	sub2 = num3 -num4;

	printf("%d %d\n", sum1, sub1);
	printf("%.1f %.1f\n", sum2, sub2);

    return 0;
}
