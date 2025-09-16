#include <iostream>

using namespace std;
int main() {
    int a;
    int b;
    cout << "Enter two number "<<std::endl;
    cin >> a >> b;
    if (a % b == 0) {
        std::cout << a << " is divisible by" << b <<std::endl;
    } else {
        std::cout << a << " is divisible by " << b <<std::endl;
    }
}