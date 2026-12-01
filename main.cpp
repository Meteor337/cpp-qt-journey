#include <iostream>
#include <string>
#include "utils.h"

int main() {
    std::string name;
    std::cout << "Print user name: ";
    std::cin >> name;
    greet(name);
    std::cout << "7 + 5 = " << sum(7, 5) << '\n';
}
