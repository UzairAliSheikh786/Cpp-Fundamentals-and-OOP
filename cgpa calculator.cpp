#include <iostream>
using namespace std;

// Grade-point scale retained from the original exercise.
float getGradePoint(float percentage) {
    if (percentage >= 80) return 4.0;
    else if (percentage >= 65) return 3.0;
    else if (percentage >= 50) return 2.0;
    else if (percentage >= 40) return 1.0;
    else return 0.0;
}

int main() {
    int n;
    cout << "Enter number of courses (1-50): ";
    if (!(cin >> n) || n < 1 || n > 50) {
        cout << "Invalid number of courses. Enter a value from 1 to 50." << endl;
        return 1;
    }

    float totalQualityPoints = 0.0f;
    int totalCreditHours = 0;

    for (int i = 0; i < n; i++) {
        int creditHours;
        int obtainedMarks;

        cout << "\nCourse " << i + 1 << " Credit Hours (1-10): ";
        if (!(cin >> creditHours) || creditHours < 1 || creditHours > 10) {
            cout << "Invalid credit hours. Enter a value from 1 to 10." << endl;
            return 1;
        }

        const int totalMarks = creditHours * 20;
        cout << "Total Marks: " << totalMarks << endl;
        cout << "Enter Obtained Marks (0-" << totalMarks << "): ";

        if (!(cin >> obtainedMarks) || obtainedMarks < 0 || obtainedMarks > totalMarks) {
            cout << "Invalid obtained marks. Marks must be between 0 and "
                 << totalMarks << "." << endl;
            return 1;
        }

        const float percentage =
            (obtainedMarks * 100.0f) / static_cast<float>(totalMarks);
        const float gradePoint = getGradePoint(percentage);

        totalQualityPoints += gradePoint * creditHours;
        totalCreditHours += creditHours;

        cout << "Grade Point: " << gradePoint << endl;
    }

    // Every course requires at least one credit hour, so this cannot be zero.
    const float cgpa = totalQualityPoints / totalCreditHours;
    cout << "\nYour Final CGPA: " << cgpa << " / 4.0\n";

    return 0;
}
