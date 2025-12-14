// decimal to binary
#include <stdio.h>
int main()
{
	int i=0, j, n, arr[100];
	printf("enter a decimal number to convert to binary form=");
	scanf("%d",&n);
    while (n>0)
    {
        arr[i]=n%2;
        n=n/2;
        i++;
    }
	printf("decimal to binary form=");
    for (j=i-1; j>=0; j--)
    {
    printf("%d",arr[j]);
    }
	return 0;
}



