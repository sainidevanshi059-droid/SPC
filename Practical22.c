#include <stdio.h>
int main()
{
    int n, i, marks[100], total = 0;
    int max, min;
    float avg;
    printf("Enter number of students: ");
    scanf("%d", &n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &marks[i]);
        total += marks[i];
    }
    max = min = marks[0];
    for(i = 1; i < n; i++)
    {
        if(marks[i] > max)
           max = marks[i];
        if(marks[i] < min)
            min = marks[i];
    }
    avg = (float)total / n;
    printf("Total = %d\n", total);
    printf("Average = %.2f\n", avg);
    printf("Highest = %d\n", max);
    printf("Lowest = %d\n", min);
    int a[10][10], b[10][10], c[10][10];
    int r, col;
    printf("\nEnter rows and columns: ");
    scanf("%d%d", &r, &col);
    printf("Enter first matrix:\n");
    for(i = 0; i < r; i++)
        for(int j = 0; j < col; j++)
            scanf("%d", &a[i][j]);
    printf("Enter second matrix:\n");
    for(i = 0; i < r; i++)
        for(int j = 0; j < col; j++)
        {
            scanf("%d", &b[i][j]);
            c[i][j] = a[i][j] + b[i][j];
        }
    printf("Sum of matrices:\n");
    for(i = 0; i < r; i++)
    {
        for(int j = 0; j < col; j++)
            printf("%d ", c[i][j]);

        printf("\n");
    }
    return 0;
}
