/*Name : C Module Project1 => AddressBook. by Shreshtha Bhusanur
Batch : 26015B
Description : Address Book Project is an application written in C language.
              It keeps track of names and telephone/mobile numbers and e-mail addresses. 
              It is a console based application which uses standard I/O for
              adding and deleting contact names, phone numbers and e-mail addresses,
              searching names and associated numbers and email addresses,
              updating numbers and email addresses, and deleting contacts
*/
#include <stdio.h>
#include "contact.h"

int main()
{
    int choice;
    AddressBook addressBook;
    initialize(&addressBook); // Initialize the address book

    do
    {
        printf("\n");
        printf("    ADDRESS BOOK MENU         \n");
        printf("    1. Create Contact              \n");
        printf("    2. Search Contact              \n");
        printf("    3. Edit Contact                \n");
        printf("    4. Delete Contact              \n");
        printf("    5. List All Contacts           \n");
        printf("    6. Exit                        \n");

        printf("\n Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                createContact(&addressBook);
                break;

            case 2:
                searchContact(&addressBook);
                break;

            case 3:
                editContact(&addressBook);
                break;

            case 4:
                deleteContact(&addressBook);
                break;

            case 5:
                listContacts(&addressBook);
                break;

            case 6:
                printf("\n");
                printf("     <<<---Saving and Exiting--->>>   \n");

                saveContactsToFile(&addressBook);

                break;

            default:
                printf("\n Invalid choice. Please try again.\n");
        }

    } while(choice != 6);

    return 0;
}
