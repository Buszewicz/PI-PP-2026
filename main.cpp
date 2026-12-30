#include <iostream>
#include "./core/headers/book.h"
#include "./core/headers/audio_book.h"
int main()
{
    Book* book = new Book(1, "1984", "George Orwell");
    auto audioBook = new AudioBook(2, "1984", "George Orwell", "3.30", "John Pork");
    book->setRental_date();
    book->setReturn_date(100);

    audioBook->setRental_date();
    audioBook->setReturn_date(200);
    audioBook->print();
    book->print();

}