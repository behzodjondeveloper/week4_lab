#include <iostream>

using namespace std;
int main() {
    int a;
    int b;
    int c;
    cout << "Enter 3 sides of triangle "<<std::endl;
    cin >> a >> b >> c;
    if (a + b + c == 180 ) {
        cout << "The triangle is valid"<<std::endl;
    } else {
        cout << "The triangle is not valid"<<std::endl;
    }
}
