#include "Magazine.h"
#include <iostream>

Magazine::Magazine(std::string title, double price, std::string m, int i)
    : PrintedMedia(title, price)
{
    month = m;
    issueNum = i;
}

void Magazine::printDetails()
{
    std::cout << "Type: MAGAZINE" << std::endl;
    std::cout << "Title: " << title << " | Price: $" << price << std::endl;
    std::cout << "Month: " << month << std::endl;
    std::cout << "Issue #: " << issueNum << std::endl;
    std::cout << "-----------------------------" << std::endl;
}
