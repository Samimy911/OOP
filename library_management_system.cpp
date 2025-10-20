#include <iostream>
#include <vector>
using namespace std;

// ========================
// CLASS 1: Book
// ========================
class Book {
private:
    int id;
    string title;
    string author;
    bool isIssued;

public:
    // Constructor
    Book(int id, string title, string author) {
        this->id = id;
        this->title = title;
        this->author = author;
        this->isIssued = false;
    }

    // Getters
    int getId() { return id; }
    string getTitle() { return title; }
    string getAuthor() { return author; }
    bool getIssuedStatus() { return isIssued; }

    // Issue book
    void issueBook() {
        if (!isIssued) {
            isIssued = true;
            cout << "Book \"" << title << "\" has been issued.\n";
        } else {
            cout << "Book is already issued!\n";
        }
    }

    // Return book
    void returnBook() {
        if (isIssued) {
            isIssued = false;
            cout << "Book \"" << title << "\" has been returned.\n";
        } else {
            cout << "This book was not issued!\n";
        }
    }

    // Display book details
    void displayBook() {
        cout << "\nBook ID: " << id;
        cout << "\nTitle: " << title;
        cout << "\nAuthor: " << author;
        cout << "\nStatus: " << (isIssued ? "Issued" : "Available") << endl;
    }
};

// ========================
// CLASS 2: Member
// ========================
class Member {
private:
    int memberId;
    string name;

public:
    Member(int id, string name) {
        this->memberId = id;
        this->name = name;
    }

    int getMemberId() { return memberId; }
    string getName() { return name; }

    void displayMember() {
        cout << "\nMember ID: " << memberId;
        cout << "\nName: " << name << endl;
    }
};

// ========================
// CLASS 3: Library
// ========================
class Library {
private:
    vector<Book> books;
    vector<Member> members;

public:
    // Add a new book
    void addBook() {
        int id;
        string title, author;
        cout << "\nEnter Book ID: ";
        cin >> id;
        cin.ignore();
        cout << "Enter Book Title: ";
        getline(cin, title);
        cout << "Enter Author Name: ";
        getline(cin, author);

        books.push_back(Book(id, title, author));
        cout << "Book added successfully!\n";
    }

    // Add a new member
    void addMember() {
        int id;
        string name;
        cout << "\nEnter Member ID: ";
        cin >> id;
        cin.ignore();
        cout << "Enter Member Name: ";
        getline(cin, name);

        members.push_back(Member(id, name));
        cout << "Member registered successfully!\n";
    }

    // Display all books
    void showAllBooks() {
        cout << "\n--- All Books ---\n";
        for (auto &b : books) {
            b.displayBook();
        }
    }

    // Display all members
    void showAllMembers() {
        cout << "\n--- Library Members ---\n";
        for (auto &m : members) {
            m.displayMember();
        }
    }

    // Issue a book
    void issueBook() {
        int bookId;
        cout << "\nEnter Book ID to issue: ";
        cin >> bookId;
        bool found = false;

        for (auto &b : books) {
            if (b.getId() == bookId) {
                b.issueBook();
                found = true;
                break;
            }
        }

        if (!found)
            cout << "Book not found!\n";
    }

    // Return a book
    void returnBook() {
        int bookId;
        cout << "\nEnter Book ID to return: ";
        cin >> bookId;
        bool found = false;

        for (auto &b : books) {
            if (b.getId() == bookId) {
                b.returnBook();
                found = true;
                break;
            }
        }

        if (!found)
            cout << "Book not found!\n";
    }
};

// ========================
// MAIN PROGRAM
// ========================
int main() {
    Library library;
    int choice;

    do {
        cout << "\n=========== LIBRARY MENU ===========";
        cout << "\n1. Add Book";
        cout << "\n2. Add Member";
        cout << "\n3. Show All Books";
        cout << "\n4. Show All Members";
        cout << "\n5. Issue Book";
        cout << "\n6. Return Book";
        cout << "\n7. Exit";
        cout << "\n===================================";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1: library.addBook(); break;
            case 2: library.addMember(); break;
            case 3: library.showAllBooks(); break;
            case 4: library.showAllMembers(); break;
            case 5: library.issueBook(); break;
            case 6: library.returnBook(); break;
            case 7: cout << "Exiting Library System. Goodbye!\n"; break;
            default: cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 7);

    return 0;
}

