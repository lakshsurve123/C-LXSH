// Library Management System

#include <stdio.h>
#include <string.h>

#define MAX_BOOKS 100
#define MAX_STUDENTS 50

struct Book {
    int bookId;
    char title[50];
    char author[50];
    int quantity;
};

struct Student {
    int studentId;
    char name[50];
    int issuedBookId;
};

struct Book books[MAX_BOOKS];
struct Student students[MAX_STUDENTS];

int bookCount = 0;
int studentCount = 0;

// Function declarations
void addBook();
void viewBooks();
void searchBook();
void addStudent();
void issueBook();
void returnBook();
void menu();

int main() {
    menu();
    return 0;
}

// Menu Function
void menu() {
    int choice;
    do {
        printf("\n===== LIBRARY MANAGEMENT SYSTEM =====\n");
        printf("1. Add Book\n");
        printf("2. View Books\n");
        printf("3. Search Book\n");
        printf("4. Add Student\n");
        printf("5. Issue Book\n");
        printf("6. Return Book\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addBook(); break;
            case 2: viewBooks(); break;
            case 3: searchBook(); break;
            case 4: addStudent(); break;
            case 5: issueBook(); break;
            case 6: returnBook(); break;
            case 0: printf("Exiting Library System...\n"); break;
            default: printf("Invalid choice!\n");
        }
    } while (choice != 0);
}

// Add Book
void addBook() {
    printf("\nEnter Book ID: ");
    scanf("%d", &books[bookCount].bookId);

    printf("Enter Book Title: ");
    scanf(" %[^\n]", books[bookCount].title);

    printf("Enter Author Name: ");
    scanf(" %[^\n]", books[bookCount].author);

    printf("Enter Quantity: ");
    scanf("%d", &books[bookCount].quantity);

    bookCount++;
    printf("Book added successfully!\n");
}

// View Books
void viewBooks() {
    int i;
    printf("\n===== Available Books =====\n");

    if (bookCount == 0) {
        printf("No books available.\n");
        return;
    }

    for (i = 0; i < bookCount; i++) {
        printf("\nBook ID   : %d", books[i].bookId);
        printf("\nTitle     : %s", books[i].title);
        printf("\nAuthor    : %s", books[i].author);
        printf("\nQuantity  : %d\n", books[i].quantity);
    }
}

// Search Book
void searchBook() {
    int id, i, found = 0;
    printf("\nEnter Book ID to search: ");
    scanf("%d", &id);

    for (i = 0; i < bookCount; i++) {
        if (books[i].bookId == id) {
            printf("\nBook Found!");
            printf("\nTitle    : %s", books[i].title);
            printf("\nAuthor   : %s", books[i].author);
            printf("\nQuantity : %d\n", books[i].quantity);
            found = 1;
            break;
        }
    }

    if (!found)
        printf("Book not found!\n");
}

// Add Student
void addStudent() {
    printf("\nEnter Student ID: ");
    scanf("%d", &students[studentCount].studentId);

    printf("Enter Student Name: ");
    scanf(" %[^\n]", students[studentCount].name);

    students[studentCount].issuedBookId = -1;
    studentCount++;

    printf("Student added successfully!\n");
}

// Issue Book
void issueBook() {
    int sid, bid, i, j;

    printf("\nEnter Student ID: ");
    scanf("%d", &sid);

    printf("Enter Book ID to issue: ");
    scanf("%d", &bid);

    for (i = 0; i < studentCount; i++) {
        if (students[i].studentId == sid) {
            if (students[i].issuedBookId != -1) {
                printf("Student already has a book issued!\n");
                return;
            }

            for (j = 0; j < bookCount; j++) {
                if (books[j].bookId == bid && books[j].quantity > 0) {
                    students[i].issuedBookId = bid;
                    books[j].quantity--;
                    printf("Book issued successfully!\n");
                    return;
                }
            }
            printf("Book not available!\n");
            return;
        }
    }
    printf("Student not found!\n");
}

// Return Book
void returnBook() {
    int sid, i, j;

    printf("\nEnter Student ID: ");
    scanf("%d", &sid);

    for (i = 0; i < studentCount; i++) {
        if (students[i].studentId == sid) {
            if (students[i].issuedBookId == -1) {
                printf("No book issued to this student.\n");
                return;
            }

            for (j = 0; j < bookCount; j++) {
                if (books[j].bookId == students[i].issuedBookId) {
                    books[j].quantity++;
                    students[i].issuedBookId = -1;
                    printf("Book returned successfully!\n");
                    return;
                }
            }
        }
    }
    printf("Student not found!\n");
}
