#include <iostream>

using namespace std;
int main() {
    int a;
    cout << "Enter the speed of a vehicle "<<std::endl;
    cin >> a;
    if (a < 20) {
        cout <<" too slow "<<std::endl;
    } else if (a > 80 ) {
        cout <<" too fast "<<std::endl;
    } else {
        cout <<" just right "<<std::endl;
    }
}