#include "../headers/item.h"

Item::Item(int id, std::string title) : id(id), title(title){};

void Item::setRental_date() {
    rental_date = new Date();
}
void Item::setReturn_date(int number_of_days) {
    is_available = false;
    return_date = new Date();
    return_date->operator+=(number_of_days);

}

bool Item::isAvailable() {
    return is_available;
}