#include<iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter total number of courses: ";
    cin >> n;

    if (n <= 0 || n > 100) {
        cout << "Invalid number of courses. Please enter between 1 and 100." << endl;
        return 0;
    }

    float grade, credit;
    float totalCredits = 0, totalPoints = 0;
    float courseGrades[100], courseCredits[100];

    for (int i = 0; i < n; i++) {
        cout << "\nEnter grade (out of 10) for course " << (i + 1) << ": ";
        cin >> grade;

        cout << "Enter credit hours for course " << (i + 1) << ": ";
        cin >> credit;

        courseGrades[i] = grade;
        courseCredits[i] = credit;

        totalCredits += credit;
        totalPoints += grade * credit;
    }

    float cgpa = totalPoints / totalCredits;

    cout << "\n Course Details \n";
    for (int i = 0; i < n; i++) {
        cout << "Course " << (i + 1) << ": Grade = " << courseGrades[i]
             << ", Credits = " << courseCredits[i] << endl;
    }

    cout << "\nTotal Credits: " << totalCredits;
    cout << "\nTotal Grade Points: " << totalPoints;
    cout << "\nFinal CGPA: " << cgpa << endl;

    return 0;
}
