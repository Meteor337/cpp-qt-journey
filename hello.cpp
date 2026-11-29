#include <iostream>
#include <string>
#include <ctime>

int main() {
    std::time_t now = std::time(nullptr);
    std::tm *local = std::localtime(&now);
    int current_hour = local->tm_hour;
    std::string name;
    std::cout << "Print user name: ";
    std::cin >> name;
    if (current_hour >= 22) {
        std::cout << "Good night, " << name << '\n';
    } else if (current_hour >= 18) {
        std::cout << "Good evening, " << name << '\n';
    } else if (current_hour >= 12) {
        std::cout << "Good afternoon, " << name << '\n';
    } else if (current_hour >= 6) {
        std::cout << "Good morning, " << name << '\n';
    }
    std::cout << ")))by\n";
}
