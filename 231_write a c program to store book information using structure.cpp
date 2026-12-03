#include <iostream>
#include <string>
using namespace std;

struct Book {
    string title;
    string author;
    float price;
};

int main() {
    Book b;
    cout << "Enter Book Title, Author, and Price: ";
    cin >> ws;
    getline(cin, b.title);
    cin >> b.author >> b.price;

    cout << "\nBook Details:\n";
    cout << "Title: " << b.title << "\nAuthor: " << b.author << "\nPrice: " << b.price << endl;

    return 0;
}
