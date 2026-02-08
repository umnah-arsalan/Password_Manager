#include <stdio.h>
#include "storage.h"
#include "input.h"
#include "crypto.h"

int main() {
    int choice;

    do {
        printf("1. Add Credential\n");
        printf("2. List Credentials\n");
        printf("3. Delete Credential\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        if (scanf("%d", &choice) != 1) {
            while (getchar() != '\n');
            return -1;
        }
        while (getchar() != '\n');

        switch (choice) {
            case 1:
                add_credential();
                break;
            case 2:
                list_credentials();
                break;
            case 3:
                delete_credential();
                break;
            case 4:
                printf("Exiting...\n");
                return 0;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    } while (1);

    return 0;
}