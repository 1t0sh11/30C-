#include "PhoneBook.h"
#include "Person.h"
#include "Colleague.h"
#include "FriendContact.h"
#include <iostream>
#include <string>

static std::string readLine(const std::string& prompt) {
    std::cout << prompt;
    std::string line;
    std::getline(std::cin, line);
    return line;
}

int main() {
    PhoneBook book;
    int choice = -1;

    while (choice != 0) {
        std::cout << "\n1. Додати персону\n"
            << "2. Додати колегу\n"
            << "3. Додати друга\n"
            << "4. Видалити\n"
            << "5. Редагувати\n"
            << "6. Пошук\n"
            << "7. Показати всі\n"
            << "0. Вихід\n> ";
        if (!(std::cin >> choice)) {
            break;
        }
        std::cin.ignore();

        if (choice == 1) {
            std::string surname = readLine("Прізвище: ");
            std::string address = readLine("Адреса: ");
            std::string phone = readLine("Телефон: ");
            book.addContact(new Person(surname, address, phone));
        }
        else if (choice == 2) {
            std::string org = readLine("Організація: ");
            std::string address = readLine("Адреса: ");
            std::string phone = readLine("Телефон: ");
            std::string fax = readLine("Факс: ");
            std::string person = readLine("Контактна особа: ");
            book.addContact(new Colleague(org, address, phone, fax, person));
        }
        else if (choice == 3) {
            std::string surname = readLine("Прізвище: ");
            std::string address = readLine("Адреса: ");
            std::string phone = readLine("Телефон: ");
            std::string birth = readLine("Дата народження: ");
            book.addContact(new FriendContact(surname, address, phone, birth));
        }
        else if (choice == 4) {
            size_t idx;
            std::cout << "Індекс: ";
            std::cin >> idx;
            std::cin.ignore();
            book.removeContact(idx);
        }
        else if (choice == 5) {
            size_t idx;
            std::cout << "Індекс: ";
            std::cin >> idx;
            std::cin.ignore();
            book.editContact(idx);
        }
        else if (choice == 6) {
            std::string query = readLine("Критерій пошуку: ");
            book.searchByQuery(query);
        }
        else if (choice == 7) {
            book.showAll();
        }
    }

    return 0;
}