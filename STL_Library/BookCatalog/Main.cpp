#include <iostream>
#include <vector>
#include <string>
using namespace std;
class Book {
public:
    string name;
    string author;
    int year;
    int size;
};

int main() {
    vector<Book> books = {
        {"Metro 2033", "Dmitry Glukhovsky", 2005, 384},
        {"Metro 2034", "Dmitry Glukhovsky", 2009, 320},
        {"Metro 2035", "Dmitry Glukhovsky", 2015, 384},
        {"Shadow of Chernobyl", "Andrey Levitsky", 2007, 352},
        {"House in the Swamp",  "Alexey Kalugin", 2007, 384}
    };
    cout << "#       Title                        Author                     Year    Pages\n";
    cout << "~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n";
    for (int i = 0; i < books.size(); i++) {
        cout << i + 1 << "\t" << books[i].name << "\t\t" << books[i].author << "\t\t" 
        << books[i].year << "\t" << books[i].size << endl;
    }
    return 0;
}