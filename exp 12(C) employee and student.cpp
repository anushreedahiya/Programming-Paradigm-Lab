//PP: EXP 12: C:employee and student
#include <iostream>
#include <string>
using namespace std;
class Person {
protected:
    char name[20];
    int age;
public:
    void getData() {
        cout << "Enter name=";
        cin.getline(name, sizeof(name));
        cout << "Enter age=";
        cin >> age;
    }
    void displayData() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class Employee : public Person {
private:
    double salary;
public:
    void getData() {
        Person::getData();
        cout << "Enter salary: $";
        cin >> salary;
        cin.ignore(); // Clear the input buffer
    }
    void displayData() {
        Person::displayData();
        cout << "Salary: $" << salary << endl;
    }
};

class Student : public Person {
private:
    char course[20];
public:
    void getData() {
        Person::getData();
        cout << "Enter course: ";
        cin.ignore(); // Clear the input buffer
        cin.getline(course, sizeof(course));
    }
    void displayData() {
        Person::displayData();
        cout << "Course: " << course << endl;
    }
};

int main() {
    Employee employee;
    Student student;

    cout << "Enter employee details:" << endl;
    employee.getData();
    cout << "\nEnter student details:" << endl;
    student.getData();

    cout << "\nDisplaying employee details:" << endl;
    employee.displayData();
    cout << "\nDisplaying student details:" << endl;
    student.displayData();

    return 0;
}




