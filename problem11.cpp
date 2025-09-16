#include <iostream>

using namespace std;
int main() {
    float package1price;
    float package2price;
    int package1weight;
    int package2weight;
    std::cout <<"Enter price and weight of packages"<<std::endl;
    std::cin >> package1price;
    std::cin >> package2price;
    std::cin >> package1weight;
    std::cin >> package2weight;



    if (package1price/package1weight==package2price/package2weight) {
        std::cout<<" Two packages have the same price"<<std::endl;
    } else if (package1price/package1weight>package2price/package2weight) {
        std::cout<<"Package 1 has a better price "<<std::endl;
    } else {
        std::cout<<"Package 2 has a better"<<std::endl;
    }
}