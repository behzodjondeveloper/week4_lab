#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double a, b, c;
    cout << "Enter a, b, and c: ";
    cin >> a >> b >> c;

    double d = b*b - 4*a*c;
    const double epsilon = 1e-8;

    if (d > epsilon) {
        double x1 = (-b + sqrt(d)) / (2*a);
        double x2 = (-b - sqrt(d)) / (2*a);
        cout << "Two roots: " << x1 << " and " << x2 << endl;
    } else if (fabs(d) < epsilon) {
        double x = -b / (2*a);
        cout << "One root: " << x << endl;
    } else {
        cout << "No real roots." << endl;
    }
