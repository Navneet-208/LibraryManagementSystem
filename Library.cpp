#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Book {
public:
    int bookID;
    string title;
    string author;
    bool issued;

    Book(int id, string t, string a) {
        bookID = id;
        title = t;
        author = a;
        issued = false;
    }
};

class Member {
public:
    int memberID;
    string name;

    Member(int id, string n) {
        memberID = id;
        name = n;
    }
};

vector<Book> books;
vector<Member> members;

// Add Book
void addBook() {
    int id;
    string title, author;

    cout << "\nEnter Book ID: ";
    cin >> id;
    cin.ignore();

    cout << "Enter Title: ";
    getline(cin, title);

    cout << "Enter Author: ";
    getline(cin, author);

    books.push_back(Book(id, title, author));

    cout << "Book Added Successfully!\n";
}

// Display Books
void displayBooks() {
    cout << "\n----- Book List -----\n";

    for (auto &b : books) {
        cout << "ID: " << b.bookID
             << "\nTitle: " << b.title
             << "\nAuthor: " << b.author
             << "\nStatus: " << (b.issued ? "Issued" : "Available")
             << "\n------------------\n";
    }
}

// Search Book
void searchBook() {
    string title;
    cin.ignore();

    cout << "\nEnter Book Title: ";
    getline(cin, title);

    for (auto &b : books) {
        if (b.title == title) {
            cout << "\nBook Found!\n";
            cout << "ID: " << b.bookID
                 << "\nAuthor: " << b.author
                 << "\nStatus: " << (b.issued ? "Issued" : "Available")
                 << endl;
            return;
        }
    }

    cout << "Book Not Found!\n";
}

// Issue Book
void issueBook() {
    int id;

    cout << "\nEnter Book ID to Issue: ";
    cin >> id;

    for (auto &b : books) {
        if (b.bookID == id) {
            if (!b.issued) {
                b.issued = true;
                cout << "Book Issued Successfully!\n";
            } else {
                cout << "Book Already Issued!\n";
            }
            return;
        }
    }

    cout << "Book Not Found!\n";
}

// Return Book
void returnBook() {
    int id;

    cout << "\nEnter Book ID to Return: ";
    cin >> id;

    for (auto &b : books) {
        if (b.bookID == id) {
            if (b.issued) {
                b.issued = false;
                cout << "Book Returned Successfully!\n";
            } else {
                cout << "Book Was Not Issued!\n";
            }
            return;
        }
    }

    cout << "Book Not Found!\n";
}

// Add Member
void addMember() {
    int id;
    string name;

    cout << "\nEnter Member ID: ";
    cin >> id;
    cin.ignore();

    cout << "Enter Member Name: ";
    getline(cin, name);

    members.push_back(Member(id, name));

    cout << "Member Added Successfully!\n";
}

// Display Members
void displayMembers() {
    cout << "\n----- Member List -----\n";

    for (auto &m : members) {
        cout << "ID: " << m.memberID
             << "\nName: " << m.name
             << "\n------------------\n";
    }
}

int main() {
    int choice;

    do {
        cout << "\n===== LIBRARY MANAGEMENT SYSTEM =====\n";
        cout << "1. Add Book\n";
        cout << "2. Display Books\n";
        cout << "3. Search Book\n";
        cout << "4. Issue Book\n";
        cout << "5. Return Book\n";
        cout << "6. Add Member\n";
        cout << "7. Display Members\n";
        cout << "8. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addBook(); break;
            case 2: displayBooks(); break;
            case 3: searchBook(); break;
            case 4: issueBook(); break;
            case 5: returnBook(); break;
            case 6: addMember(); break;
            case 7: displayMembers(); break;
            case 8: cout << "Thank You!\n"; break;
            default: cout << "Invalid Choice!\n";
        }

    } while (choice != 8);

    return 0;
}