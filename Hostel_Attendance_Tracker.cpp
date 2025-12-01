#include <iostream>
using namespace std;

int main() {
    const int students = 10;
    const int days = 7;
    int A[students][days];

    cout << "Enter attendance (1 for Present, 0 for Absent) for 10 students and 7 days:\n";
    for (int i = 0; i < students; i++) {
        for (int j = 0; j < days; j++) {
            cin >> A[i][j];
        }
    }

    int totalPresent[students] = {0};
    int totalPerDay[days] = {0};

    for (int i = 0; i < students; i++) {
        for (int j = 0; j < days; j++) {
            totalPresent[i] += A[i][j];
        }
    }
    for (int j = 0; j < days; j++) {
        for (int i = 0; i < students; i++) {
            totalPerDay[j] += A[i][j];
        }
    }

    int highestAttendance = totalPresent[0];
    int topStudent = 1; 
    for (int i = 1; i < students; i++) {
        if (totalPresent[i] > highestAttendance) {
            highestAttendance = totalPresent[i];
            topStudent = i + 1;
        }
    }

 
    int lowestAttendance = totalPerDay[0];
    int lowestDay = 1;
    for (int j = 1; j < days; j++) {
        if (totalPerDay[j] < lowestAttendance) {
            lowestAttendance = totalPerDay[j];
            lowestDay = j + 1;
        }
    }

    cout << "\nWeekly Attendance Summary\n";
    cout << "-------------------------\n";
    cout << "Total Present Days:\n";
    for (int i = 0; i < students; i++) {
        cout << "Student " << i + 1 << ": " << totalPresent[i] << endl;
    }

    cout << "\nStudent with Highest Attendance: Student " << topStudent
         << " (" << highestAttendance << " Days)" << endl;

    cout << "\nDay with Lowest Overall Attendance: Day " << lowestDay << endl;

    return 0;
}