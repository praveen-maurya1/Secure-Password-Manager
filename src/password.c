#include <stdio.h>
#include <string.h>
#include "../include/password.h"

void addPassword()
{
    struct Password p;

    FILE *fp = fopen("data/passwords.dat","ab");

    if(fp == NULL)
    {
        printf("File error\n");
        return;
    }

    printf("Enter Website: ");
    scanf("%s",p.website);

    printf("Enter Username: ");
    scanf("%s",p.username);

    printf("Enter Password: ");
    scanf("%s",p.password);

    fwrite(&p,sizeof(p),1,fp);

    fclose(fp);

    printf("Password saved successfully\n");
}

void viewPasswords()
{
    struct Password p;

    FILE *fp = fopen("data/passwords.dat","rb");

    if(fp == NULL)
    {
        printf("No passwords stored yet\n");
        return;
    }

    printf("\n===== Stored Passwords =====\n");

    while(fread(&p, sizeof(p), 1, fp))
    {
        printf("\nWebsite  : %s", p.website);
        printf("\nUsername : %s", p.username);
        printf("\nPassword : %s\n", p.password);
    }

    fclose(fp);
}

void searchPassword()
{
    struct Password p;
    char website[50];
    int found = 0;

    FILE *fp = fopen("data/passwords.dat", "rb");

    if(fp == NULL)
    {
        printf("No passwords stored\n");
        return;
    }

    printf("Enter website to search: ");
    scanf("%s", website);

    while(fread(&p, sizeof(p), 1, fp))
    {
        if(strcmp(p.website, website) == 0)
        {
            printf("\nPassword Found\n");
            printf("Website  : %s\n", p.website);
            printf("Username : %s\n", p.username);
            printf("Password : %s\n", p.password);

            found = 1;
            break;
        }
    }

    if(!found)
    {
        printf("Password not found\n");
    }

    fclose(fp);
}

void deletePassword()
{
    printf("Delete Feature Coming...\n");
}