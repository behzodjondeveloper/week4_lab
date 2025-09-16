#include <iostream>

using namespace std;
int main() {
    int number;
    cout << "Enter a number "<<std::endl;
    cin >> number;
    if (number >= 0 && number % 2 == 0) {
        std::cout << "The number is positive and even"<<std::endl;
    } else if (number < 0 && number % 2 == 0) {
        std::cout << "The number is negatve and even"<<std::endl;
    } else if (number >= 0 && number % 2 != 0) {
        std::cout << "The number is positive and odd"<<std::endl;
    } else {
        std::cout << "The number is negative and odd"<<std::endl;
    }

}