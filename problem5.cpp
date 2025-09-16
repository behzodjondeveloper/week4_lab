#include <iostream>

using namespace std;
int main() {
    int a;
    cout << "Enter the year "<<std::endl;
    cin >> a;
    if (a % 4 == 0 && a % 100 != 0) {
        std::cout << a << " is a lap year"<<std::endl;
    } else if (a % 400 == 0 ) {
        std::cout << a << " is a lap year"<<std::endl;
    } else {
        std::cout << a << " is not a lap year"<<std::endl;
    }
}