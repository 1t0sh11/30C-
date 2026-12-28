#include "PhoneBook.h"
#include "Person.h"
#include "Colleague.h"
#include "FriendContact.h"
#include <iostream>

PhoneBook::~PhoneBook() {
    for (Contact* contact : contacts) {
        delete contact;
    }
}

void PhoneBook::addContact(Contact* contact) {
    if (contact) {
        contacts.push_back(contact);
    }
}

bool PhoneBook::removeContact(size_t index) {
    if (index >= contacts.size()) {
        return false;
    }
    delete contacts[index];
    contacts.erase(contacts.begin() + static_cast<long>(index));
    return true;
}

bool PhoneBook::editContact(size_t index) {
    if (index >= contacts.size()) {
        return false;
    }
    contacts[index]->edit();
    return true;
}

void PhoneBook::showAll() const {
    for (size_t i = 0; i < contacts.size(); ++i) {
        std::cout << i << ": ";
        contacts[i]->show();
    }
}

void PhoneBook::searchByQuery(const std::string& query) const {
    for (size_t i = 0; i < contacts.size(); ++i) {
        bool matched = false;

        if (contacts[i]->getAddress().find(query) != std::string::npos ||
            contacts[i]->getPhone().find(query) != std::string::npos) {
            matched = true;
        }

        if (const Person* p = dynamic_cast<const Person*>(contacts[i])) {
            if (p->getSurname().find(query) != std::string::npos) {
                matched = true;
            }
        }

        if (const FriendContact* f = dynamic_cast<const FriendContact*>(contacts[i])) {
            if (f->getBirthDate().find(query) != std::string::npos) {
                matched = true;
            }
        }

        if (const Colleague* c = dynamic_cast<const Colleague*>(contacts[i])) {
            if (c->getOrganization().find(query) != std::string::npos ||
                c->getFax().find(query) != std::string::npos ||
                c->getContactPerson().find(query) != std::string::npos) {
                matched = true;
            }
        }

        if (matched) {
            std::cout << i << ": ";
            contacts[i]->show();
        }
    }
}