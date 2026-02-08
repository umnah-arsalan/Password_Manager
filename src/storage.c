#include<stdio.h>
#include<string.h>
#include "input.h"
#include "crypto.h"
#include "storage.h"

#define FILE_NAME "data/vault.dat"

void add_credential(void) {
    Credential c;
    FILE *fp = fopen(FILE_NAME, "ab");
    if (!fp) {
        perror("fopen");
        return;
    }

    printf("\nService: ");
    read_lines(c.service, MAX_SERVICE);

    printf("\nUsername: ");
    read_lines(c.username, MAX_USERNAME);

    printf("\nPassword: ");
    read_lines(c.password, MAX_PASSWORD);

    xor_encrypt(c.password);

    fwrite(&c, sizeof(Credential), 1, fp);
    fclose(fp);

    printf("\nCredential added successfully!\n");
}

void list_credentials(void) {
    Credential c;
    FILE *fp = fopen(FILE_NAME, "rb");
    if (!fp) {
        perror("fopen");
        return;
    }

    printf("\nStored Credentials:\n\n");

    while (fread(&c, sizeof(Credential), 1, fp)) {
        xor_encrypt(c.password);
        printf("Service: %s\n", c.service);
        printf("Username: %s\n", c.username);
        printf("Password: %s\n", c.password);
    }

    fclose(fp);
}

void delete_credential(void) {
    FILE *fp = fopen(FILE_NAME, "rb");
    FILE *temp = fopen("data/temp.dat", "wb");
    if (!fp || !temp) {
        perror("fopen");
        return;
    }
    Credential c;
    char service[MAX_SERVICE];
    int found = 0;

    printf("Enter the service to delete: ");
    read_lines(service, MAX_SERVICE);
    while (fread(&c, sizeof(Credential), 1, fp)) {
        if (strcmp(c.service, service) != 0) {
            fwrite(&c, sizeof(Credential), 1, temp);
        } else {
            found = 1;
        }
    }
    fclose(fp);
    fclose(temp);

    remove(FILE_NAME);
    rename("data/temp.dat", FILE_NAME);

    if (found) {
        printf("Credential deleted successfully!\n");
    } else {
        printf("Service not found!\n");
    }
}