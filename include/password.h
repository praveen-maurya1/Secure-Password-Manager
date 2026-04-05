#ifndef PASSWORD_H
#define PASSWORD_H

struct Password
{
    char website[50];
    char username[50];
    char password[50];
};

void addPassword();
void viewPasswords();
void searchPassword();
void deletePassword();

#endif