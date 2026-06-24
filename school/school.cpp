#include <iostream>
using namespace std;

// Function prototype
float simple_interest(float p, float r, int t);

int main() {
    float p, r;
    int t;

    cout << "Enter the principal amount: ";
    cin >> p;

    cout << "Enter the rate of interest: ";
    cin >> r;

    cout << "Enter the time period: ";
    cin >> t;

    float s_interest = simple_interest(p, r, t);

    cout << "The simple interest is " << s_interest << endl;

    return 0;
}

// Function definition
float simple_interest(float p, float r, int t) {
    float interest;

    interest = (p * r * t) / 100;

    return interest;
}