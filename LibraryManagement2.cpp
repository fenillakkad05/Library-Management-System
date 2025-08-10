#include <iostream>
#include <string>
using namespace std;

class Book 
{
public:
     int id;
    string title;
    string author;
    bool isIssued;

    Book( int i,string t, string a, bool issued = false)
    {
        title = t;
        author = a;
        id = i;
        isIssued = issued;
    }
};

class Library 
{
private:
    Book* books[100];
    int bookCount;

public:
    Library() 
    { bookCount = 0; }

    void addBook() 
    {
        string title, author;
        int id;
         cout << "Enter Book ID: ";
        cin >> id;
        cout << "Enter Book Title: ";
        cin.ignore();
        getline(cin, title);
        cout << "Enter Author Name: ";
        getline(cin, author);
        books[bookCount] = new Book(id,title, author);
        bookCount++;
        cout << "Book added successfully!\n";
    }

    void updateBook() 
    {
        int id;
        cout << "Enter Book ID to update: ";
        cin >> id;
        for (int i = 0; i < bookCount; i++) 
        {
            if (books[i]->id == id) 
            {
                cout << "Enter new Title: ";
                cin.ignore();
                getline(cin, books[i]->title);
                cout << "Enter new Author: ";
                getline(cin, books[i]->author);
                cout << "Book updated successfully!\n";
                return;
            }
        }
        cout << "Book not found!\n";
    }

    void displayBooks() 
    {
        cout << "\n--- Library Books ---\n";
        for (int i = 0; i < bookCount; i++) 
        {
            cout << "ID: " << books[i]->id
                 << ", Title: " << books[i]->title
                 << ", Author: " << books[i]->author
                 << ", Status: " << (books[i]->isIssued ? "Issued" : "Available") << endl;
        }
    }

    void searchBook() 
    {
        int id;
        cout << "Enter Book ID to search: ";
        cin >> id;
        for (int i = 0; i < bookCount; i++) 
        {
            if (books[i]->id == id) 
            {
                cout << "Book Found: " << books[i]->title
                     << " by " << books[i]->author
                     << " - " << (books[i]->isIssued ? "Issued" : "Available") << endl;
                return;
            }
        }
        cout << "Book not found!\n";
    }

    void issueBook() 
    {
        int id;
        cout << "Enter Book ID to issue: ";
        cin >> id;
        for (int i = 0; i < bookCount; i++) 
        {
            if (books[i]->id == id) 
            {
                if (!books[i]->isIssued) 
                {
                    books[i]->isIssued = true;
                    cout << "Book issued successfully!\n";
                } 
                else 
                {
                    cout << "Book already issued!\n";
                }
                return;
            }
        }
        cout << "Book not found!\n";
    }

    void returnBook() 
    {
        int id;
        cout << "Enter Book ID to return: ";
        cin >> id;
        for (int i = 0; i < bookCount; i++) 
        {
            if (books[i]->id == id) 
            {
                if (books[i]->isIssued) 
                {
                    books[i]->isIssued = false;
                    cout << "Book returned successfully!\n";
                } 
                else 
                {
                    cout << "Book was not issued!\n";
                }
                return;
            }
        }
        cout << "Book not found!\n";
    }
};

int main() {
    Library lib;
    int choice;

    do
    {
        cout << "\n--- Library Management System ---\n";
        cout << "1. Add Book\n2. Update Book\n3. Display Books\n4. Search Book\n5. Issue Book\n6. Return Book\n7. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1: lib.addBook(); 
                    break;
            case 2: lib.updateBook(); 
                    break;
            case 3: lib.displayBooks();
                    break;
            case 4: lib.searchBook(); 
                    break;
            case 5: lib.issueBook();
                    break;
            case 6: lib.returnBook();
                    break;
            case 7: cout << "Exiting...\n"; 
                    break;
            default: cout << "Invalid choice!\n";
        }
    } while (choice != 7);

    return 0;
}
