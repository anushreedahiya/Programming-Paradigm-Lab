// binary to decimal converting
#include <stdio.h>
#include <math.h>
int main()
{
	int i=0, n, decimal=0, remain;
	printf("enter a binary number to convert it to decimal form=");
	scanf("%d",&n);
	while (n!=0)
	{
		remain=n%10;   //remainder
		n=n/10;    ///division
		decimal=decimal+(remain*pow(2,i));
		i++;
	}
	printf("binary to decimal=%d",decimal);
	return 0;
}


