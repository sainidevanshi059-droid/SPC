#include <stdio.h>
int x=10;   

void show()
{
    auto int a=1;
    static int b=1;
    register int c=1;

    printf("auto = %d\n",a++);
    printf("static = %d\n",b++);
    printf("register = %d\n",c++);
}

int main()
{
    extern int x;
    show();
    show();
    printf("extern = %d",x);
    return 0;
}
