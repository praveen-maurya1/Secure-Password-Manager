#include <stdio.h>
#include <stdlib.h>
#include "../include/password.h"

int main()
{
    int choice;

    while(1)
    {
        printf("\n===== Password Manager =====\n");
        printf("1. Add Password\n");
        printf("2. View Passwords\n");
        printf("3. Search Password\n");
        printf("4. Delete Password\n");
        printf("5. Exit\n");

        printf("Enter choice: ");
        scanf("%d",&choice);

        switch(choice)
        {
            case 1:
                addPassword();
                break;

            case 2:
                viewPasswords();
                break;

            case 3:
                searchPassword();
                break;

            case 4:
                deletePassword();
                break;

            case 5:
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}