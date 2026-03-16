#include <iostream>
#include <vector>
#include "Medicine.h"
#include "Drug.h"

int main() {
    std::vector<Medicine*> pharmacy;

    pharmacy.push_back(new Drug("Paracetamol", "Pills", "2025-12-31", 50.0));
    pharmacy.push_back(new Drug("Nurofen", "Gel", "2024-06-30", 150.0));
    pharmacy.push_back(new Drug("Amoxicillin", "Capsules", "2023-11-15", 200.0));

    for (const auto& med : pharmacy) {
        std::cout << med->GetInfo() << std::endl;
    }

    for (auto& med : pharmacy) {
        delete med;
    }

    return 0;
}