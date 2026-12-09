#include <iostream>
#include <cstdlib>
#include <ctime>

int main() {
    // ziarno tera czasu
    std::srand(std::time(nullptr));
    int liczba = std::rand() % 100 + 1; // 1 ... 100

    int strzal = 0;
    int proby = 0;

    std::cout << "Zgadnij liczbę od 1 do 100.\n";

    while (strzal != liczba) {
        std::cout << "Twój strzał: ";
        if (!(std::cin >> strzal)) {
            return 0; // koniec wejścia ... nie liczba
        }
        proby++;

        if (strzal < liczba) {
            std::cout << "Za mało.\n";
        } else if (strzal > liczba) {
            std::cout << "Za dużo.\n";
        }
    }

    std::cout << "Trafione w " << proby << " próbach.\n";
    return 0;
}
