#include <stdio.h>
#include <string.h>

struct Book {
    int id;
    char name[100];
    char author[100];
    int issued;
};

struct Book library[100];
int count = 0;

// Function to add book
void addBook() {
    printf("Enter Book ID: ");
    scanf("%d", &library[count].id);
    getchar(); // clear buffer

    printf("Enter Book Name: ");
    fgets(library[count].name, sizeof(library[count].name), stdin);
    library[count].name[strcspn(library[count].name, "\n")] = 0;

    printf("Enter Author Name: ");
    fgets(library[count].author, sizeof(library[count].author), stdin);
    library[count].author[strcspn(library[count].author, "\n")] = 0;

    library[count].issued = 0;
    count++;

    printf("Book Added Successfully!\n");
}

// Function to display books
void displayBooks() {
    if(count == 0) {
        printf("No books available.\n");
        return;
    }

    for(int i = 0; i < count; i++) {
        printf("\nID: %d", library[i].id);
        printf("\nName: %s", library[i].name);
        printf("\nAuthor: %s", library[i].author);
        printf("\nStatus: %s\n", library[i].issued ? "Issued" : "Available");
    }
}

// Function to search book
void searchBook() {
    char name[100];
    getchar(); // clear buffer

    printf("Enter book name to search: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = 0;

    for(int i = 0; i < count; i++) {
        if(strcmp(library[i].name, name) == 0) {
            printf("\nBook Found!\n");
            printf("ID: %d\nName: %s\nAuthor: %s\n",
                   library[i].id, library[i].name, library[i].author);
            return;
        }
    }
    printf("Book not found.\n");
}

// Function to issue book
void issueBook() {
    char name[100];
    getchar();

    printf("Enter book name to issue: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = 0;

    for(int i = 0; i < count; i++) {
        if(strcmp(library[i].name, name) == 0) {
            if(library[i].issued == 0) {
                library[i].issued = 1;
                printf("Book Issued Successfully!\n");
            } else {
                printf("Book already issued.\n");
            }
            return;
        }
    }
    printf("Book not found.\n");
}

// Function to return book
void returnBook() {
    char name[100];
    getchar();

    printf("Enter book name to return: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = 0;

    for(int i = 0; i < count; i++) {
        if(strcmp(library[i].name, name) == 0) {
            library[i].issued = 0;
            printf("Book Returned Successfully!\n");
            return;
        }
    }
    printf("Book not found.\n");
}

int main() {
    int choice;

    while(1) {
        printf("\n===== Library Management System =====\n");
        printf("1. Add Book\n");
        printf("2. Display Books\n");
        printf("3. Search Book\n");
        printf("4. Issue Book\n");
        printf("5. Return Book\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: addBook(); break;
            case 2: displayBooks(); break;
            case 3: searchBook(); break;
            case 4: issueBook(); break;
            case 5: returnBook(); break;
            case 6: printf("Exiting...\n"); return 0;
            default: printf("Invalid choice!\n");
        }
    }

    return 0;
}

