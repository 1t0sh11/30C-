#include "FriendContact.h"
#include <iostream>

FriendContact::FriendContact(const std::string& surname, const std::string& address,
    const std::string& phone, const std::string& birthDate)
    : Person(surname, address, phone), birthDate(birthDate) {
}

void FriendContact::show() const {
    std::cout << "[Friend] Surname: " << surname
        << ", Address: " << address
        << ", Phone: " << phone
        << ", Birth date: " << birthDate << '\n';
}

void FriendContact::edit() {
    Person::edit();
    std::cout << "Birth date: ";
    std::getline(std::cin, birthDate);
}

const std::string& FriendContact::getBirthDate() const {
    return birthDate;
}