#include "Magazine.h"
#include <iostream>

// Implements constructor
Magazine::Magazine(std::string t, double p, std::string m, int i)
    : PrintedMedia(t, p), month(m), issueNum(i) {}

// Implements printDetails()
void Magazine::printDetails() {
    std::cout << "Type: MAGAZINE" << std::endl;
    // title and price are accessible as protected members of PrintedMedia
    std::cout << "Title: " << title << " | Price: $" << price << std::endl;
    std::cout << "Month: " << month << " | Issue: " << issueNum << std::endl;
    std::cout << "-----------------------------" << std::endl;
}