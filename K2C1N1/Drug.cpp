#include "Drug.h"

Drug::Drug(const std::string& name, const std::string& form,
    const std::string& expiryDate, double price)
    : name_(name), form_(form), expiryDate_(expiryDate), price_(price) {
}

std::string Drug::GetInfo() const {
    return "Name: " + name_ +
        ", Form: " + form_ +
        ", Expiry: " + expiryDate_ +
        ", Price: " + std::to_string(price_);
}