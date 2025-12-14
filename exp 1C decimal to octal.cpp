// decimal to octal converting
#include <stdio.h>
int main()
{
    int arr[100], i=0, j, n;
	printf("enter a decimal number to convert it to octal form=");
	scanf("%d",&n);
    while (n>0)
    {
        arr[i]=n%8;
        n=n/8;
        i++;
    }
	printf("Converted number from Decimal to Octal number=");
    // printing array in reverse order
    for (j=i-1; j>=0; j--)
    {
    	printf("%d",arr[j]);
    }
	return 0;
}


