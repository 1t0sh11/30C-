#include "Person.h"
#include <iostream>

Person::Person(const std::string& surname, const std::string& address, const std::string& phone)
    : Contact(address, phone), surname(surname) {
}

void Person::show() const {
    std::cout << "[Person] Surname: " << surname
        << ", Address: " << address
        << ", Phone: " << phone << '\n';
}

void Person::edit() {
    std::cout << "Surname: ";
    std::getline(std::cin, surname);
    std::cout << "Address: ";
    std::getline(std::cin, address);
    std::cout << "Phone: ";
    std::getline(std::cin, phone);
}

const std::string& Person::getSurname() const {
    return surname;
}