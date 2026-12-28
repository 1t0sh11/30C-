#include "Colleague.h"
#include <iostream>

Colleague::Colleague(const std::string& organization, const std::string& address,
    const std::string& phone, const std::string& fax,
    const std::string& contactPerson)
    : Contact(address, phone), organization(organization), fax(fax), contactPerson(contactPerson) {
}

void Colleague::show() const {
    std::cout << "[Colleague] Organization: " << organization
        << ", Address: " << address
        << ", Phone: " << phone
        << ", Fax: " << fax
        << ", Contact person: " << contactPerson << '\n';
}

void Colleague::edit() {
    std::cout << "Organization: ";
    std::getline(std::cin, organization);
    std::cout << "Address: ";
    std::getline(std::cin, address);
    std::cout << "Phone: ";
    std::getline(std::cin, phone);
    std::cout << "Fax: ";
    std::getline(std::cin, fax);
    std::cout << "Contact person: ";
    std::getline(std::cin, contactPerson);
}

const std::string& Colleague::getOrganization() const {
    return organization;
}

const std::string& Colleague::getFax() const {
    return fax;
}

const std::string& Colleague::getContactPerson() const {
    return contactPerson;
}