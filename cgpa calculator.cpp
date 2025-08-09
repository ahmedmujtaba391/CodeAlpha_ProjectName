#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

const int MAX = 100;

int main() {
    int choice;
    cout << "Enter '1' to calculate SGPA or '2' to calculate CGPA (by entering SGPA's): ";
    cin >> choice;

    if (choice == 1) {
        int n;
        cout << "Enter number of courses: ";
        cin >> n;

        string courseNames[MAX];
        double grades[MAX], creditHours[MAX];
        double totalGradePoints = 0, totalCredits = 0;

        for (int i = 0; i < n; i++) {
            cout << "\nEnter course name: ";
            cin >> courseNames[i];
            cout << "Enter grade (e.g., 3.7): ";
            cin >> grades[i];
            cout << "Enter credit hours: ";
            cin >> creditHours[i];

            totalGradePoints += grades[i] * creditHours[i];
            totalCredits += creditHours[i];
        }

        double gpa = totalGradePoints / totalCredits;

        cout << "\n--- Course Grades ---\n";
        for (int i = 0; i < n; i++) {
            cout << courseNames[i] << ": Grade = " << grades[i]
                 << ", Credit Hours = " << creditHours[i] << "\n";
        }

        cout << fixed << setprecision(2);
        cout << "\nTotal Credits: " << totalCredits << "\n";
        cout << "Semester GPA: " << gpa << "\n";
        cout << "Overall CGPA (assuming 1 semester): " << gpa << "\n";
    }
    else if (choice == 2) {
        int semesters;
        cout << "Enter number of semesters: ";
        cin >> semesters;

        double sgpas[MAX], total = 0;
        for (int i = 0; i < semesters; i++) {
            cout << "Enter SGPA for semester " << i + 1 << ": ";
            cin >> sgpas[i];
            total += sgpas[i];
        }

        double cgpa = total / semesters;
        cout << fixed << setprecision(2);
        cout << "\nYour CGPA is: " << cgpa << "\n";
    }
    else {
        cout << "Invalid choice.\n";
    }
}

