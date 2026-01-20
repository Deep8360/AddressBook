#include <stdio.h>
#include "contact.h"
#include "populate.h"


int main()
{
    int choice;

    AddressBook var1;
    initialize(&var1);

    // Populate with dummy data

    do
    {
        printf("Address Book Menu\n");
        printf("1. Create contact\n");
        printf("2. Edit contact\n");
        printf("3. Search contact\n");
        printf("4. Delete contact\n");
        printf("5. List all contacts\n");
        printf("6. Save contacts\n");
        printf("7. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Create contact selected\n");
            createContact(&var1);
            break;

        case 2:
            printf("Edit contact selected\n");
            editContact(&var1);
            break;

        case 3:
            printf("Search contact selected\n");
            searchContact(&var1); 
            break;

        case 4:
            printf("Delete contact selected\n");
            deleteContact(&var1);
            break;

        case 5:
            printf("List contacts selected\n");
            listContacts(&var1);
            break;


        case 6:
            printf("Save contacts selected\n");
            saveAndExit(&var1); // Save and exit
            break;

        case 7:
            printf("Saving contacts and exiting.\n");
            saveAndExit(&var1); // Save and exit
            break;

        default:
            printf("Invalid input. Please try again.\n");
            break;
        }

    } while (choice != 7);

    return 0;
}
