#include "Contact.h"

Contact::Contact(const std::string& address, const std::string& phone)
    : address(address), phone(phone) {
}

const std::string& Contact::getAddress() const {
    return address;
}

const std::string& Contact::getPhone() const {
    return phone;
}