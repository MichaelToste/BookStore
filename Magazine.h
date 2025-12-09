#ifndef MAGAZINE_H
#define MAGAZINE_H

#include "PrintedMedia.h"
#include <string>

class Magazine : public PrintedMedia {
private:
    std::string month;
    int issueNum;

public:
    // Declares constructor
    Magazine(std::string t, double p, std::string m, int i);
    // Declares override for printDetails()
    void printDetails() override;
};

#endif