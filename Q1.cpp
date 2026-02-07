#include <iostream>
#include <string>

using namespace std;

class Book {
private:
    string title;
    string author;
    double price;

public:
    Book() : title("Untitled"), author("Anonymous"), price(0.0) {}

    Book(const Book& other) : title(other.title), author(other.author), price(other.price) {}

    Book(string t, string a = "Unknown", double p = 0.0) : title(t), author(a), price(p) {}

    void displayDetails() const {
        cout << "Title: " << title << " | Author: " << author << " | Price: $" << price << endl;
    }
};

int main() {
    Book defaultBook;
    Book fullIdentityBook("The Great Gatsby", "F. Scott Fitzgerald", 10.99);
    Book copiedBook(fullIdentityBook);
    Book titleOnlyBook("Harry Potter");

    
    cout << "Contestant 1 (Default): ";
    defaultBook.displayDetails();

    cout << "Contestant 2 (Parameterized): ";
    fullIdentityBook.displayDetails();

    cout << "Contestant 3 (Copy): ";
    copiedBook.displayDetails();

    cout << "Contestant 4 (Default Args): ";
    titleOnlyBook.displayDetails();

    return 0;
}