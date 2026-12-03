#include <stdio.h>
int main()
{
    int a, b, c, max;
    float num = 10.75;
    int converted;
    scanf("%d %d %d", &a, &b, &c);
    // Ternary operator
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    // Type casting
    converted = (int)num;
    printf("Maximum = %d\n", max);
    printf("Original float = %.2f\n", num);
    printf("After type casting = %d\n", converted);
    return 0;
}
