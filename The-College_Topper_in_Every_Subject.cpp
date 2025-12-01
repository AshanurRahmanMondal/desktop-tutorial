#include <iostream>
using namespace std;

int main() {
    const int students = 5;
    const int subjects = 3;
    int marks[students][subjects];


    cout << "Enter marks of 5 students in 3 subjects:\n";
    for (int i = 0; i < students; i++) {
        cout << "Student " << i + 1 << ": ";
        for (int j = 0; j < subjects; j++) {
            cin >> marks[i][j];
        }
    }
    int highest[subjects] = {0};

    for (int j = 0; j < subjects; j++) {
        highest[j] = marks[0][j]; 
        for (int i = 1; i < students; i++) {
            if (marks[i][j] > highest[j]) {
                highest[j] = marks[i][j];
            }
        } 
    }

    cout << "\nHighest marks in Mathematics: " << highest[0] << endl;
    cout << "Highest marks in Physics: " << highest[1] << endl;
    cout << "Highest marks in Computer Science: " << highest[2] << endl;

    return 0;
}