#include <stdio.h>
int main()
{
    int n;
scanf("%d",&n);
    switch(n>0)
    {
        case 1:
            printf("Positive");
            break;
        default:
            if(n==0)
                printf("Zero");
            else
                printf("Negative");
    }
    return 0;
}

