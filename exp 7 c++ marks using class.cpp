//EXP 7: using class student to calculate the percentage of marks obtained by the student
#include <iostream>
#include <conio.h>  //to include getch()
using namespace std;

class student
{
private:
	char name[20];
	long long PRN;
	float chem;
	float maths;
	float phy;
	float eng;
	float phy_edu;
	float marks;
	float per;

public:
	void getdetails()
	{
		cout<<"Enter the name="<<endl;
		cin.getline(name, sizeof(name)); // or use gets but error in online compiler
		cout<<"Enter the PRN of the student="<<endl;
		cin>>PRN;
		cout<<"Enter the marks obtained in Chemistry="<<endl;
		cin>>chem;
		cout<<"Enter the marks obtained in Physics="<<endl;
		cin>>phy;
		cout<<"Enter the marks obtained in Maths="<<endl;
		cin>>maths;
		cout<<"Enter the marks obtained in English="<<endl;
		cin>>eng;
		cout<<"Enter the marks obtained in Physical Eductaion="<<endl;
		cin>>phy_edu;
	}
	
	int calculate_marks(int x)
	{
		marks=chem+maths+phy+eng+phy_edu;
		per=marks/5;
	}
	
	void display()
	{
		cout<<"RESULT OBTAINED BY THE STUDENT"<<endl;
		cout<<"\tName of the student= "<<name<<endl;
		cout<<"\tPRN= "<<PRN<<endl;
		cout<<"\tTotal marks obtained by the student= "<<marks<<endl;
		cout<<"\tPercentage of the student= "<<per<<"%"<<endl;
		cout<<"------------------------------------"<<endl;
		cout<<"MARKS OBTAINED IN EACH SUBJECT="<<endl;
		cout<<"\tMarks obtained in Chemistry="<<chem<<endl;
		cout<<"\tMarks obtained in Physics="<<phy<<endl;
		cout<<"\tMarks obtained in Maths="<<maths<<endl;
		cout<<"\tMarks obtained in English="<<eng<<endl;
		cout<<"\tMarks obtained in Physical Education="<<phy_edu<<endl;
		if (per>90)
			cout<<"Grade= A"<<endl;
		else if (per>80)
			cout<<"Grade= B"<<endl;
		else if (per>65)
			cout<<"Grade= C"<<endl;
		else if (per>50)
			cout<<"Grade= D"<<endl;
		else
			cout<<"Grade= Fail"<<endl;
	}
};

int main()
{
	int x;
	student s;
	s.getdetails();
	s.calculate_marks(x);
	s.display();
	
	cout << "Press any key to continue..."<<endl;
	getch(); // to hold the output screen
	
	system("cls"); // to clear the scrren
    cout << "The screen has been cleared!" << endl;
    return 0;
}


