#include <iostream>
#include <string>

void print_separator() {
    std::cout << "====================\n";
}

void print_profile(std::string name, int age, std::string city, std::string goal, std::string language) {
    print_separator();
    std::cout << "Name: " << name << "\n";
    std::cout << "Age: " << age << "\n";
    std::cout << "City: " << city << "\n";
    std::cout << "Goal: " << goal << "\n";
    std::cout << "Favorite Programming Language: " << language <<"\n";
    print_separator();
}

int main() {
    std::string name;
    std::string city;
    std::string goal;
    std::string language;
    int age;

    std::cout << "Enter your name: ";
    std::getline(std::cin, name);

    std::cout << "Enter your age: ";
    std::cin >> age;
    std::cin.ignore();

    std::cout << "Enter your city: ";
    std::getline(std::cin, city);

    std::cout << "What is your programming goal? ";
    std::getline(std::cin, goal);

    std::cout << "What is your favorite programming language? ";
    std::getline(std::cin, language);

    print_profile(name, age, city, goal, language);

    return 0;
}