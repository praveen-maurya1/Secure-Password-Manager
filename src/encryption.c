#include <stdio.h>
#include "../include/encryption.h"

void encrypt(char *password)
{
    int i;
    char key = 'K';   // secret key

    for(i = 0; password[i] != '\0'; i++)
    {
        password[i] = password[i] ^ key;
    }
}

void decrypt(char *password)
{
    int i;
    char key = 'K';

    for(i = 0; password[i] != '\0'; i++)
    {
        password[i] = password[i] ^ key;
    }
}