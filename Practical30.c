#include <stdio.h>
#include <string.h>
int main()
{
    char a[100], b[100];
    int ch;
    printf("Enter two strings: ");
    scanf("%s %s",a,b);
    do
    {
        printf("\n1. strlen\n2. strcat\n3. strcpy\n4. strcmp\n5. strrev\n6. Exit\n");
        scanf("%d",&ch);
        switch(ch)
        {
            case 1:
                printf("Length = %d",strlen(a));
                break;
            case 2:
                strcat(a,b);
                printf("Concatenation = %s",a);
                break;
            case 3:
                strcpy(a,b);
                printf("Copy = %s",a);
                break;
            case 4:
                printf("Compare = %d",strcmp(a,b));
                break;
            case 5:
                printf("Reverse = %s",strrev(a));
                break;
            case 6:
                printf("Exit");
                break;
            default:
                printf("Invalid choice");
        }
    }while(ch!=6);

    return 0;
}
