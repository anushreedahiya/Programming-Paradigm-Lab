//Experiment 1: Convert any number to decimal form and vice versa
#include <stdio.h>
#include <math.h>  //to use some pre defined mathematical functions
#include <string.h>

//Function to Convert Decimal Number to Binary Number
void deci_binary(int);
//Function to Convert Decimal Number to Octal Number
void deci_octal(int);
//Function to Convert Decimal Number to Hexadecimal Number
void deci_hexa(int);
//Function to Convert Binary Number to Decimal Number
void binary_deci(int);
//Function to Convert Octal Number to Decimal Number
void octal_deci(int);
//Function to Convert Hexadecimal Number Decimal Number
void hexa_deci();

//main code to take input from the user
int main()
{
	int choice, a, b, c, d, e;
	while (choice!=7)
	{
		printf ("\n enter 1 to convert decimal to binary \n 2 for decimal to octal \n 3 for decimal to hexadecimal \n"
		" 4 for binary to decimal \n 5 for octal to decimal \n 6 for hexadecimal to decimal \n 7 to exit \n --------------------- \n");
		scanf("%d",&choice);
		if (choice==1)
		{
			printf("Enter a Decimal number to convert it to Binary form=");  // taking decimal input to convert it to binary
			scanf("%d",&a);				
			deci_binary(a);	   // calling function
		}
		else if (choice==2)
		{
			printf("Enter a Decimal number to convert it to Octal form=");  // taking decimal input to convert it to octal
			scanf("%d",&b);				
			deci_octal(b);	   // calling function
		}
		else if (choice==3)
		{
			printf("Enter a Decimal number to convert it to Hexadecimal form=");  // taking decimal input to convert it to hexadecimal
			scanf("%d",&c);
			deci_hexa(c);	   // calling function
		}
		else if (choice==4)
		{
			printf("Enter a Binary number to convert it to Decimal form=");  // taking binary input to convert it to decimal
			scanf("%d",&d);
			binary_deci(d);	   // calling function
		}
		else if (choice==5)
		{
			printf("Enter a Octal number to convert it to Decimal form=");  // taking octal input to convert it to decimal
			scanf("%d",&e);
			octal_deci(e);	   // calling function
		}
		else if (choice==6)
		{ 
			hexa_deci();	   // calling function
		}
		else if (choice==7)
		{
			break;
		}
		else
		{
			printf("INVALID ENTRY");
		}	
	}
	return 0;
}

// Defining Function to Convert Decimal Number to Binary Number
void deci_binary(int a)
{
    int arr[100], i=0, j;
    while (a>0)
    {
        arr[i]=a%2;    // store remainder
        a=a/2;  //division and decimal part is neglected
        i++;
    }
	printf("Converted number from Decimal to Binary number=");
    // printing array in reverse order
    for (j=i-1; j>=0; j--)
    {
    	printf("%d",arr[j]);
    }
}

//Defining Function to Convert Decimal Number to Octal Number
void deci_octal(int b)
{
    int arr[100], i=0, j;
    while (b>0)
    {
        arr[i]=b%8;
        b=b/8;
        i++;
    }
	printf("Converted number from Decimal to Octal number=");
    // printing array in reverse order
    for (j=i-1; j>=0; j--)
    {
    	printf("%d",arr[j]);
    }
}

//Defining Function to Convert Decimal Number to Hexadecimal Number
void deci_hexa(int c)
{
    int arr[100], i=0, j;
    while (c>0)
    {
        arr[i]=c%16;
        c=c/16;
        i++;
    }
	printf("Converted number from Decimal to Hexadecimal number=");
    // printing array in reverse order
    for (j=i-1; j>=0; j--)
    {
    	if (arr[j]==10)
        {
    		printf("A");
        }
        else if (arr[j]==11)
        {
            printf("B");
        }
        else if (arr[j]==12)
        {
            printf("C");
        }
        else if (arr[j]==13)
        {
            printf("D");
        }
        else if (arr[j]==14)
        {
            printf("E");
        }
        else if (arr[j]==15)
        {
            printf("F");
        }
        else
        {
            printf("%d",arr[j]);
        }
    }
}

// Defining Function to Convert Binary Number to Decimal Number
void binary_deci(int d)
{
	int i=0, decimal=0, remain;
	while (d!=0)
	{
		remain=d%10;   //(modulus operator) stores the remainder in array
		d=d/10;    //division
		decimal=decimal+(remain*pow(2,i));      // d0×2**0 + d1×2**1 + d2×2**2 +.....
		i++;
	}
	printf("Converted number from Binary to Decimal= %d",decimal);
}

// Defining Function to Convert Octal Number to Decimal Number
void octal_deci(int e)
{
	int i=0, decimal=0, remain;
	while (e!=0)
	{
		remain=e%10;
		e=e/10;
		decimal=decimal+(remain*pow(8,i));
		i++;
	}
	printf("Converted number from Octal to Decimal= %d",decimal);
}

//Defining Function to Convert Hexadecimal Number to Decimal Number
void hexa_deci()
{
	char hexDigits[16]={'0', '1', '2', '3', '4', '5', '6', '7', '8', '9', 'A', 'B', 'C', 'D', 'E', 'F'};
	char f[30];
	long long decimal=0;
    int i, j, power=0, digit;
	printf("Enter a Hexadecimal number to convert it to Decimal form=");  
    scanf("%s", &f);
    for(i=strlen(f)-1; i>=0; i--)
	{
        for(j=0; j<16; j++)
		{
            if(f[i]==hexDigits[j])
			{
                decimal=decimal+j*pow(16, power);
            }
        }
        power++;
    }
    printf("Converted number from Hexadecimal to Decimal= %ld", decimal);
}

