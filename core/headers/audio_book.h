#ifndef PI_PP_2026_AUDIO_BOOK_H
#define PI_PP_2026_AUDIO_BOOK_H
#include <iostream>

#include "book.h"

class AudioBook : public Book {
    protected:
    std::string length;
    std::string reader;
    public:
    AudioBook(int id, std::string title, std::string author, std::string length, std::string reader);
    void print() const override;
};
#endif
