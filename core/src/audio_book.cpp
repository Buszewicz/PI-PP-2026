#include "../headers/audio_book.h"

AudioBook::AudioBook(int id, std::string title, std::string author, std::string length, std::string reader) : Book(id, title, author), length(length), reader(reader) {};

void AudioBook::print() const {
    std::cout << id << "\t" << title << "\t" << author << "\t" << is_available << "\t" << rental_date->getDate() << "\t" << return_date->getDate() << "\t" << length << "\t" << reader << "\n";
}



