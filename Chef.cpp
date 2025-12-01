#include <iostream>
#include <iomanip>  

using namespace std;

int main() {
    double celsius;

    cout << "Enter temperature in Celsius: ";
    cin >> celsius;

    double fahrenheit = (celsius * 9 / 5) + 32;

    cout << fixed << setprecision(2);  
    cout << "Temperature in Fahrenheit = " << fahrenheit << endl;

    return 0;
}