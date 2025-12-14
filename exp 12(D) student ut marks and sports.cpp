//PP: EXP 12: D : student ut marks and sports
#include <iostream>
#include <string>
using namespace std;
class Student {
public:
    string name;
    string prn;
    void getStudentDetails() {
        cout << "Enter Name: ";
        getline(cin, name);

        cout << "Enter PRN: ";
        getline(cin, prn);
    }
};

class UTMarks : public Student {
public:
    int utMarks;
    void getUTMarks() {
        cout << "Enter UT Marks: ";
        cin >> utMarks;
        cin.ignore(); 
    }
};

class Sports : public Student {
public:
    int sportsScore;
    void getSportsScore() {
        cout << "Enter Sports Score: ";
        cin >> sportsScore;
        cin.ignore(); // consume the newline character
    }
};

class Result : public UTMarks, public Sports {
public:
    int totalMarks;
    void getResultDetails() {
        UTMarks::getStudentDetails(); 
        getUTMarks();
        getSportsScore();
        totalMarks = utMarks + sportsScore;
    }
    
    void displayResult() {
        cout << "Name: " << UTMarks::name << endl; 
        cout << "PRN: " << UTMarks::prn << endl;   
        cout << "UT Marks: " << utMarks << endl;
        cout << "Sports Score: " << sportsScore << endl;
        cout << "Total Marks: " << totalMarks << endl;
    }
};

int main() {
    Result studentResult;
    studentResult.getResultDetails();
    studentResult.displayResult();
    return 0;
}


