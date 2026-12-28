#pragma once
#include <string>

class Contact {
protected:
    std::string address;
    std::string phone;

public:
    Contact(const std::string& address = "", const std::string& phone = "");
    virtual ~Contact() = default;

    virtual void show() const = 0;
    virtual void edit() = 0;

    const std::string& getAddress() const;
    const std::string& getPhone() const;
};