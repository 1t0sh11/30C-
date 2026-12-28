#pragma once
#include "Contact.h"
#include <vector>
#include <string>

class PhoneBook {
private:
    std::vector<Contact*> contacts;

public:
    PhoneBook() = default;
    ~PhoneBook();

    void addContact(Contact* contact);
    bool removeContact(size_t index);
    bool editContact(size_t index);
    void showAll() const;
    void searchByQuery(const std::string& query) const;
};