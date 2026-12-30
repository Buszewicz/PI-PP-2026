#ifndef PI_PP_2026_BOOK_H
#define PI_PP_2026_BOOK_H

#include "item.h"
#include <iostream>
class Book : public Item {
    protected:
        std::string author;
    public:
    Book(int id, std::string title, std::string author);

    void print() const override;
};


#endif
