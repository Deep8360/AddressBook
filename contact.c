#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "contact.h"
#include "file.h"
#include "populate.h"

void listContacts(AddressBook *addressBook) 
{
    printf("\n-----------------------------------------------------\n");
 for(int i = 0; i < addressBook->contactCount; i++) 
 {
    printf("%15s\t", addressBook->contacts[i].name);
    printf("%15s\t", addressBook->contacts[i].phone);
    printf("%15s\n",addressBook->contacts[i].email);
 }
  printf("\n-------------------------------------------------------\n");
    
}

void initialize(AddressBook *addressBook) 
{
    FILE *fp = fopen("contact.txt", "r");
    if (fp == NULL) {
        printf("not open for reading.\n");
        addressBook->contactCount = 0;
        return;
    }
    addressBook->contactCount = 0;
    while (!feof(fp)) {
        char name[100], phone[100], email[100];
        if (fgets(name, sizeof(name), fp) == NULL) break;
        if (fgets(phone, sizeof(phone), fp) == NULL) break;
        if (fgets(email, sizeof(email), fp) == NULL) break;
        // Remove trailing newline only
        name[strcspn(name, "\n")] = 0;
        phone[strcspn(phone, "\n")] = 0;
        email[strcspn(email, "\n")] = 0;
        strcpy(addressBook->contacts[addressBook->contactCount].name, name);
        strcpy(addressBook->contacts[addressBook->contactCount].phone, phone);
        strcpy(addressBook->contacts[addressBook->contactCount].email, email);
        addressBook->contactCount++;
    }
    fclose(fp);
}

void saveAndExit(AddressBook *addressBook)
{
    FILE *fp = fopen("contact.txt", "w");
    if (fp == NULL) {
        printf("not open for writing.\n");
        return;
    }
    for (int i = 0; i < addressBook->contactCount; i++) {
        fprintf(fp, "%s\n", addressBook->contacts[i].name);
        fprintf(fp, "%s\n", addressBook->contacts[i].phone);
        fprintf(fp, "%s\n", addressBook->contacts[i].email);
    }
    fclose(fp);
    printf("Contacts saved. Exiting...\n");
    exit(0);
}


void createContact(AddressBook *addressBook)
{
    printf("Enter name: ");
    scanf(" %[^\n]", addressBook->contacts[addressBook->contactCount].name);
    printf("Enter phone: ");
    scanf(" %[^\n]", addressBook->contacts[addressBook->contactCount].phone);
    printf("Enter email: ");
    scanf(" %[^\n]", addressBook->contacts[addressBook->contactCount].email);

    addressBook->contactCount++;
    printf("Contact created successfully!\n");

}

void searchContact(AddressBook *addressBook) 
{
    int option;
    char searchvalue[100];
    int found = 0;
    printf("Search by:\n");
    printf("1. Name\n");
    printf("2. Phone\n");   
    printf("3. Email\n");
    printf("Enter your choice: ");
    scanf("%d", &option);
    
    printf("Enter search : ");

    scanf(" %[^\n]", searchvalue);

    for (int i = 0; i < addressBook->contactCount; i++)
     {
        int match =0;
        if (strcmp(addressBook->contacts[i].name, searchvalue) == 0) 
        {
             match = 1;
        }
        else if(strcmp(addressBook->contacts[i].phone, searchvalue) == 0)
        {
             match = 1;
             
        }
        else if(strcmp(addressBook->contacts[i].email, searchvalue) == 0)
        {
            match = 1;
        }
        if(match == 1)
        {
            printf("Contact found:\n");
            printf("%s\t%s\t%s\n",
                addressBook->contacts[i].name,
                addressBook->contacts[i].phone,
                addressBook->contacts[i].email);
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("Contact not found.\n");
    }
}

void editContact(AddressBook *addressBook)
{
    char name[50];
    printf("Enter name to edit: ");
    scanf(" %[^\n]", name);

    for (int i = 0; i < addressBook->contactCount; i++) {
        if (strcmp(addressBook->contacts[i].name, name) == 0) 
        {
            printf("Enter new name: ");
            scanf(" %[^\n]", addressBook->contacts[i].name);
            printf("Enter new phone: ");
            scanf(" %[^\n]", addressBook->contacts[i].phone);
            printf("Enter new email: ");
            scanf(" %[^\n]", addressBook->contacts[i].email);
            printf("Contact updated!\n");
            return;
        }
    }
    printf("Contact not found.\n");
}

void deleteContact(AddressBook *addressBook)
{
    char name[50];
    printf("Enter name to delete: ");
    scanf(" %[^\n]", name);

    for (int i = 0; i < addressBook->contactCount; i++) {
        if (strcmp(addressBook->contacts[i].name, name) == 0) {
            // Shift contacts left from the deleted position
            for (int j = i; j < addressBook->contactCount - 1; j++) {
                addressBook->contacts[j] = addressBook->contacts[j + 1];
            }
            addressBook->contactCount--;
            printf("Contact deleted successfully!\n");
            return;
        }
    }
    printf("Contact not found.\n");
}
