#pragma once
#include <string>

class Medicine {
public:
    virtual ~Medicine() = default;
    virtual std::string GetInfo() const = 0;
};