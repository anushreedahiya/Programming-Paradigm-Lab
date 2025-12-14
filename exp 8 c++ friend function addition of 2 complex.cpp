// EXP 8: constructor overloading and friend function; addition of 2 complex number
#include <iostream>
using namespace std;
class Complex
{
private:
    int real;
    int imag;

public:
    Complex()
	{
    	real=0;   // Default Constructor
    	imag=0;
    }
    
    Complex (int r, int i = 0)
	{
        real=r;    // Parameterized constructor (default imag = 0)
        imag=i;
    }
	    
    void print()
	{
        cout << real << " + " << imag << "i" << endl;
    }
	
    friend Complex sum(const Complex &c1, const Complex &c2);    // Declare the friend function
};

// Define the friend function to add two Complex numbers
Complex sum (const Complex &c1, const Complex &c2)
{
    Complex result (c1.real + c2.real, c1.imag + c2.imag);
    return result;
}

int main() {
    int real1, imag1, real2, imag2;
    cout<<"Enter the real part of the first complex number= ";
    cin>>real1;
    cout<<"Enter the imaginary part of the first complex number= ";
    cin>>imag1;
	
    cout<<"Enter the real part of the second complex number= ";
    cin>>real2;
    cout<<"Enter the imaginary part of the second complex number= ";
    cin>>imag2;
	
    Complex c1(real1, imag1);
    Complex c2(real2, imag2);
	
    Complex result = sum(c1, c2);
	
    cout<<"Sum of the two complex numbers= ";
    result.print();
	
    return 0;
}



