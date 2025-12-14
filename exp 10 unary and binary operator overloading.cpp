// EXP 10: program to implement unary and binary operator overloading
#include <iostream>
using namespace std;
class Complex
{
private:
	int real, imag;
public:
	Complex()
	{
		real=0;   // Default Constructor
		imag=0;
	}
    Complex(int r, int i)
	{
		real=r;    // Parameterized constructor (default imag = 0)
		imag=i;
	}
	
    Complex operator++()    // Unary Operator Overloading - Prefix Increment
	{
		Complex pre;
        pre.real = ++real;
        pre.imag = ++imag;
        return pre;
    }
	
	Complex operator--(int)    // Unary Operator Overloading - Postfix Decrement
	{
		Complex post;
        post.real = real-- ;
        post.imag = imag-- ;
        return post;
    }
    
	Complex operator+(Complex &o1)
	{
    	Complex add;
    	add.real = real + o1.real;
    	add.imag = imag + o1.imag;
    	return add;
	}
	
	// Binary operator overloading (<)
    friend bool operator<(const Complex& c1, const Complex& c2) {
        double mag1 = c1.real * c1.real + c1.imag * c1.imag;
        double mag2 = c2.real * c2.real + c2.imag * c2.imag;
        return mag1 < mag2;
    }
	
	void display()
	{
        cout << real << " + " << imag << "i" << endl;
    }
};

int main()
{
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
    
    int choice;
    do 
	{
        cout<<"------------------Menu------------------\n"
        "\t1) Prefix Increment \n"
        "\t2) Postfix Decrement \n"
        "\t3) Addition \n"
        "\t4) Less Than \n"
        "\t5) Display Numbers \n"
        "\t6) Exit \n-----------------------------";
        cout<<"\n Enter your choice= ";
        cin>>choice;
        switch (choice)
		{
            case 1:
                ++c1;
                cout<<"Prefix Incremented of the first complex number"<<endl;
                c1.display();
                break;
            case 2:
                c2--;
                cout<<"Postfix Decrement the second complex number"<<endl;
                c2.display();
                break;
            case 3:
			{
                Complex c3 = c1 + c2;
                cout << "complex number 1 + complex number 2 = ";
                c3.display();
                break;
            }
            case 4:
			{
                if (real1 < real2 && imag1 < imag2) {
                    cout << "First complex number is less than the second complex number.\n";
                } else {
                    cout << "First complex number is not less than the second complex number.\n";
                }
                break;
            }
            case 5:
                cout << "Displaying first complex number= ";
                c1.display();
                cout << "Displaying second complex number= ";
                c2.display();
                break;
            case 6:
                cout<<"Exiting program."<<endl;
                break;
            default:
                cout<<"Invalid choice. Please try again."<<endl;
        }
    } while (choice!=6);
    return 0;
	
}


