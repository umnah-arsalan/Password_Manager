#ifndef STORAGE_H
#define STORAGE_H

#define MAX_SERVICE 50
#define MAX_USERNAME 50
#define MAX_PASSWORD 50

typedef struct {
    char service[MAX_SERVICE];
    char username[MAX_USERNAME];
    char password[MAX_PASSWORD];
} Credential;

void add_credential(void);
void list_credentials(void);
void delete_credential(void);

#endif