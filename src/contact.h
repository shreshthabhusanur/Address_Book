#ifndef CONTACT_H
#define CONTACT_H

#define MAX_CONTACTS 100

typedef struct {
    char name[50];
    char phone[20];
    char email[50];
} Contact;

typedef struct {
    Contact contacts[MAX_CONTACTS];
    int contactCount;
} AddressBook;

void createContact(AddressBook *addressBook);
void searchContact(AddressBook *addressBook);
void editContact(AddressBook *addressBook);
void deleteContact(AddressBook *addressBook);
void listContacts(AddressBook *addressBook);
void initialize(AddressBook *addressBook);
void saveContactsToFile(AddressBook *AddressBook);
int validateName(char *name);
int validatePhone(char *phone,AddressBook *addressBook);
int isPhoneUnique(char *phone, AddressBook *addressBook);
int validateEmail(char *email,AddressBook *addressBook);
int isEmailUnique(char *email, AddressBook *addressBook);
void searchByName (AddressBook *addressBook);
void searchByPhone(AddressBook *addressBook);
void searchByEmail(AddressBook *addressBook);
void editbyname(AddressBook *addressBook);
void editname(AddressBook *addressBook,int i);
void editphone(AddressBook *addressBook,int i);
void editemail(AddressBook *addressBook,int i);
int isPhoneUniqueEdit(char *phone, AddressBook *addressBook, int i);
int isEmailUniqueEdit(char *email, AddressBook *addressBook, int i);
void editbyphone(AddressBook *addressBook);
void editbyemail(AddressBook *addressBook);
void deletebyname(AddressBook *addressBook);
void deletebyphone(AddressBook *addressBook);
int confirmdelte( AddressBook *addressBook,int i);
void deletebyemail(AddressBook *addressBook);

#endif
