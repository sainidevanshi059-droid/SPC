#include<stdio.h>
int main()
{
	int i,j,k;
	int n;
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		for(k=0;k<2+(n-i)-1;k++)
		{
			printf(" ");
		}
			for(j=0;j<=i;j++)
			{
				printf("*");
			}
	printf("\n");
	}
}
