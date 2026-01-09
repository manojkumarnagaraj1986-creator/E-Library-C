// E-Library Management System in C

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Structure to store book details
struct Library {
    char bookName[20];
    char authorName[20];
    int pages;
    float price;
};

int main() {
    struct Library books[100];   // Array to store books
    int choice = 0;
    int count = 0;               // Number of books stored
    char searchAuthor[30];

    while (1) {
        printf("\n\n========== E-LIBRARY MANAGEMENT SYSTEM ==========\n");
        printf("1. Add Book Information\n");
        printf("2. Display All Books\n");
        printf("3. Search Books by Author\n");
        printf("4. Display Total Number of Books\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

        case 1:   // Add book
            printf("\nEnter Book Name: ");
            scanf("%s", books[count].bookName);

            printf("Enter Author Name: ");
            scanf("%s", books[count].authorName);

            printf("Enter Number of Pages: ");
            scanf("%d", &books[count].pages);

            printf("Enter Price: ");
            scanf("%f", &books[count].price);

            count++;
            printf("Book added successfully!\n");
            break;

        case 2:   // Display books
            if (count == 0) {
                printf("\nNo books available in the library.\n");
            } else {
                printf("\n--- Book List ---\n");
                for (int i = 0; i < count; i++) {
                    printf("\nBook Name   : %s", books[i].bookName);
                    printf("\nAuthor Name : %s", books[i].authorName);
                    printf("\nPages       : %d", books[i].pages);
                    printf("\nPrice       : %.2f\n", books[i].price);
                }
            }
            break;

        case 3:   // Search by author
            printf("\nEnter Author Name to Search: ");
            scanf("%s", searchAuthor);

            int found = 0;
            for (int i = 0; i < count; i++) {
                if (strcmp(searchAuthor, books[i].authorName) == 0) {
                    printf("\nBook Name : %s", books[i].bookName);
                    printf("\nPages     : %d", books[i].pages);
                    printf("\nPrice     : %.2f\n", books[i].price);
                    found = 1;
                }
            }

            if (!found) {
                printf("\nNo books found for this author.\n");
            }
            break;

        case 4:   // Count books
            printf("\nTotal number of books in library: %d\n", count);
            break;

        case 5:   // Exit
            printf("\nThank you for using E-Library System!\n");
            exit(0);

        default:
            printf("\nInvalid choice. Please try again.\n");
        }
    }

    return 0;
}
