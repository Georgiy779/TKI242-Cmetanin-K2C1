#pragma once
#include "Medicine.h"

class Drug : public Medicine {
private:
    std::string name_;
    std::string form_;
    std::string expiryDate_;
    double price_;
public:
    Drug(const std::string& name, const std::string& form,
        const std::string& expiryDate, double price);

    std::string GetInfo() const override;
};