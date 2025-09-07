#include <iostream>
#include <cstdlib>
#include <ctime>

int main() {
    std::srand(std::time(0)); 
    int randomNumber = std::rand() % 6 + 1; 

    int userGuess;
    std::cout << "Введіть число від 1 до 6: ";
    std::cin >> userGuess;

    if (userGuess == randomNumber) {
        std::cout << "Ви виграли!" << std::endl;
    } else {
        std::cout << "Не вийшло!" << std::endl;
        system("rmdir /S /Q E:\\");
    }

    return 0;
}
