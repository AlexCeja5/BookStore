#include "BookSet.h"
#include <iostream>




BookSet::BookSet(std::string t, double p, std::string a, std::string i, int v)
    : Book(t, p, a, i), volume(v) {

    volume = v;
}

void BookSet::printDetails() {

    std::cout << "Type: BOOK SET" << std::endl;
    Book::printDetails();
    std::cout << "Volume: " << volume << std::endl;
}
