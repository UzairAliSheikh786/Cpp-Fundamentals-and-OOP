/*
Design a student information class having RegNo and Name as its data members.
Include input and display as member functions of the class.
Derive a class semester detail, which includes semesterNo and an array
of 6 subject titles and an array of marks.
Compute semester promotion based on the following criteria:
If all subjects are passed with 40% marks, the student is promoted.
Otherwise, the student is not promoted.
*/
#include <iostream>
#include <string>
#include <limits>
using namespace std;

class StudentInfo {
public:
    string name;
    string rno;

    void input() {
        cout << "Enter your name: ";
        getline(cin, name);
        cout << "Enter your roll no: ";
        getline(cin, rno);
    }

    void display() const {
        cout << "\nStudent name: " << name << endl;
        cout << "Roll no: " << rno << endl;
    }
};

class semester : public StudentInfo {
public:
    int semno{};
    string sub[6];
    int marks[6]{};

    void semesterinfo() {
        cout << "Enter your semester no: ";
        cin >> semno;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        for (int i = 0; i < 6; i++) {
            cout << "Enter subject " << i + 1 << " title: ";
            getline(cin, sub[i]);

            do {
                cout << "Enter marks (0-100): ";
                if (!(cin >> marks[i])) {
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    cout << "Invalid input. Please enter a number.\n";
                    marks[i] = -1;
                } else if (marks[i] < 0 || marks[i] > 100) {
                    cout << "Marks must be between 0 and 100.\n";
                }
            } while (marks[i] < 0 || marks[i] > 100);

            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    }

    void displaySemester() const {
        cout << "Semester: " << semno << endl;
        for (int i = 0; i < 6; i++) {
            cout << sub[i] << ": " << marks[i] << endl;
        }
    }
};

class Result : public semester {
public:
    void result() {
        input();
        semesterinfo();

        bool allPassed = true;
        for (int i = 0; i < 6; i++) {
            if (marks[i] < 40) {
                allPassed = false;
                break;
            }
        }

        display();
        displaySemester();

        if (allPassed) {
            cout << "PROMOTED" << endl;
        } else {
            cout << "NOT PROMOTED" << endl;
        }
    }
};

int main() {
    char choice;
    do {
        Result student;
        student.result();
        cout << "Do you want to enter more data? (y/n): ";
        cin >> choice;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    } while (choice == 'y' || choice == 'Y');

    return 0;
}
