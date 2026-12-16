#ifndef PI_PP_2026_ITEM_H
#define PI_PP_2026_ITEM_H
#include <string>
#include <iostream>
#include "date.h"

class Item {
    protected:
        int id;
        std::string title;
        bool is_available = true;
        Date* rental_date;
        Date* return_date;
    public:
        virtual ~Item() = default;

        // Constructors
        Item(int id, std::string title);
        // Gettters and Setters
        void setRental_date();
        void setReturn_date(int number_of_days);
        virtual void print() const = 0;
        bool isAvailable();
};


#endif
