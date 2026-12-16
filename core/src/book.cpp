//
// Created by filip on 16.12.2026.
//

#include "../headers/book.h"

Book::Book(int id, std::string title, std::string author) : Item(id, title), author(author) {};

void Book::print() const {
    std::cout << id << "\t" << title << "\t" << author << "\t" << is_available << "\t" << rental_date->getDate() << "\t" << return_date->getDate() << "\n";
}
