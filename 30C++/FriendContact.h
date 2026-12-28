#pragma once
#include "Person.h"
#include <string>

class FriendContact : public Person {
private:
    std::string birthDate;

public:
    FriendContact(const std::string& surname = "", const std::string& address = "",
        const std::string& phone = "", const std::string& birthDate = "");
    void show() const override;
    void edit() override;
    const std::string& getBirthDate() const;
};