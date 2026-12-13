#include <iostream>
#include <string>

int main() {
    // Declare variables to store user responses
    std::string name;
    std::string birthday;
    std::string birthYear;

    // Prompt the user for input using std::cout and read responses
    std::cout << "What's your name? ";
    std::getline(std::cin, name);
    std::cout << "When's your birthday? ";
    std::getline(std::cin, birthday);
    std::cout << "What year were you born? ";
    std::getline(std::cin, birthYear);

    // Print the final personalized message using \n and std::endl for new lines
    std::cout << "\nOutput:\n\n";
    std::cout << "Hi my name is " << name << ". My birthday is " << birthday << " and I was born in the year " << birthYear << "." << std::endl;

    return 0;
}
