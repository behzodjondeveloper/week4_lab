#include <iostream>

using namespace std;
int main() {
    char Character;
    std::cout <<"Enter a character"<<std::endl;
    std::cin >> Character;
    if (isupper(Character)) {
        std::cout << Character << " is the upper case character"<<std::endl;
    } else if (islower(Character)) {
        std::cout << Character << " is the lower case character"<<std::endl;
    } else {
        std::cout << Character << " is not Alphabet"<<std::endl;

    }

}