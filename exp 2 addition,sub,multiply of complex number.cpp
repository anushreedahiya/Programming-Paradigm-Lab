//EXP 2: Addition, Subtraction, Multiplication and Division of 2 complex number
#include <stdio.h>
struct complex // defining structure
{
    float real;
    float imag;
} complex;

int main()
{
	int choice;
	struct complex a, b, c, d;
	// taking input from the user for real  and imaginary part
	printf("\n enter the real part of the complex number=");
	scanf("%f%f",&a.real, &c.real);
	printf("\n enter the imaginary part of the complex number=");
	scanf("%f%f",&b.imag, &d.imag);
	// displaying the complex number
	printf("\n 1st complex number=(%f)+i(%f)",a.real,b.imag);
	printf("\n 2nd complex number=(%f)+i(%f)",c.real,d.imag);
	// running the loop for multiple operations to be performed on the complex number
	while(choice!=5)
	{
		// keys to perform the particular operations
		printf("\nEnter 1 for ADDITION of Complex Number\n Enter 2 for SUBTRACTION of Complex Number\n Enter 3 for MULTIPLICATION of Complex Number\n "
		"Enter 4 for DIVISION of Complex Number\n Enter 5 to EXIT \n");
		scanf("%d",&choice);
		// switch case to perform the operation that user want
		switch (choice)
		{
			case 1:
			{
				//different cases as any value can be 0 so how our output should be displayed
				if (a.real==0 && c.real==0)
				{
					printf("Addition of 2 complex number=(%f)i \n",b.imag+d.imag);
					break;
				}
				else if (b.imag==0 && d.imag==0)
				{
					printf("Addition of 2 complex number=(%f) \n",a.real+c.real);
					break;
				}
				else
				{
					printf("Addition of 2 complex number=(%f)+(%f)i \n",a.real+c.real,b.imag+d.imag);
					break;
				}
			}
			case 2:
			{
				if (a.real==0 && c.real==0)
				{
					printf("Subtraction of 2 complex number=(%f)i \n",b.imag-d.imag);
					break;
				}
				else if (b.imag==0 && d.imag==0)
				{
					printf("Subtraction of 2 complex number=(%f) \n",a.real-c.real);
					break;
				}
				else
				{
					printf("Subtraction of 2 complex number=(%f)+(%f)i \n",a.real-c.real,b.imag-d.imag);
					break;
				}
			}
			case 3:
			{
				if (a.real==0 && c.real==0)
				{
					printf("Multiplication of 2 complex number=(%f) \n",(-b.imag*d.imag));
					break;
				}
				else if (b.imag==0 && d.imag==0)
				{
					printf("Multiplication of 2 complex number=(%f) \n",a.real*c.real);
					break;
				}
				else
				{
					printf("Multiplication of 2 complex number=(%f)+(%f)i \n",a.real*c.real-b.imag*d.imag,a.real*d.imag+b.imag*c.real);
					break;
				}
				
			}
			case 4:
			{
				if (a.real==0 && b.imag==0)
				{
					printf("Division of 2 complex number= 0 \n");
					break;
				}
				else if (c.real==0 && d.imag==0)
				{
					printf("Division of 2 complex number=NOT POSSIBLE as 0 will be in the divisionn portion \n");
					break;
				}
				else
				{
					printf("Division of 2 complex number=(%f)+(%f)i \n",a.real/c.real,b.imag/d.imag);
					break;
				}
			}
			case 5:
			{
				break;
			}
			default:
			{
				printf("INVALID ENTRY");
				break;
			}
		}
	}
	return 0;
}

