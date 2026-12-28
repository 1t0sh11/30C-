#pragma once
#include "Contact.h"
#include <string>

class Person : public Contact {
protected:
    std::string surname;

public:
    Person(const std::string& surname = "", const std::string& address = "", const std::string& phone = "");
    void show() const override;
    void edit() override;
    const std::string& getSurname() const;
};