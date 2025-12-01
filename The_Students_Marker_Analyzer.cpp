#include <iostream>
using namespace std;

int main() {
    int n;
    
    cout << "Enter number of students: ";
    cin >> n;

    int total = 0, mark;
    
    cout << "Enter marks of " << n << " students: ";
    for (int i = 1; i <=n; i++) {
        cin >> mark;
        total += mark;
    }

    double average = (double)total / n;

    cout << "Total Marks = " << total << endl;
    cout << "Average Marks = " << average << endl;

    return 0;
}