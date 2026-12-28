#pragma once
#include "Contact.h"
#include <string>

class Colleague : public Contact {
private:
    std::string organization;
    std::string fax;
    std::string contactPerson;

public:
    Colleague(const std::string& organization = "", const std::string& address = "",
        const std::string& phone = "", const std::string& fax = "",
        const std::string& contactPerson = "");
    void show() const override;
    void edit() override;
    const std::string& getOrganization() const;
    const std::string& getFax() const;
    const std::string& getContactPerson() const;
};