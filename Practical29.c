#include <stdio.h>
struct Employee
{
    int id;
    char name[5][30];
    float salary;};
int main()
{
    struct Employee e[3];
    int i;
    for(i = 0; i < 3; i++)
    {
        printf("Enter ID, Name and Salary:\n");
        scanf("%d %s %f", &e[i].id, e[i].name[i], &e[i].salary);
    }
    printf("\nEmployee Details:\n");
    for(i = 0; i < 3; i++)
    {
        printf("\nID: %d", e[i].id);
        printf("\nName: %s", e[i].name[i]);
        printf("\nSalary: %.2f\n", e[i].salary);
    }
    return 0;
}
