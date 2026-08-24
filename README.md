# Address Book Management System

## Project Overview

The **Address Book Management System** is a menu-driven application developed in **C programming language** for managing contact information efficiently. The application allows users to **create, search, update, delete, list, and save contacts** using file handling.

The project demonstrates practical knowledge of **C programming, data structures, pointers, structures, functions, file handling, dynamic memory concepts, and modular programming**.

## Technologies Used

* **Programming Language:** C
* **Compiler:** GCC / MinGW
* **Operating System:** Linux, Windows
* **Development Environment:** VS Code / Linux Terminal
* **Data Storage:** File Handling
* **Concepts:** Structures, Arrays, Pointers, Functions, Strings, File I/O

## Key Features

* Add new contacts
* Search contacts by name
* Search contacts by phone number
* Search contacts by email
* Edit existing contact details
* Delete contacts
* Display all saved contacts
* Validate contact information
* Store contact data using files
* Load existing contacts when the application starts
* Save updated contact information before exiting
* Menu-driven user interface

## Contact Information

Each contact can contain:

* Name
* Phone Number
* Email Address

## Project Structure

```text
AddressBook/
│
├── main.c
├── contact.c
├── contact.h
├── file.c
├── file.h
└── README.md
```

## Program Flow

```text
Start
  |
  v
Load Existing Contacts
  |
  v
Display Main Menu
  |
  +----> Add Contact
  |
  +----> Search Contact
  |
  +----> Edit Contact
  |
  +----> Delete Contact
  |
  +----> Display Contacts
  |
  +----> Save Contacts
  |
  +----> Exit
  |
  v
End
```

## C Programming Concepts Implemented

### Structures

Structures are used to store different types of information belonging to a contact.

```c
struct Contact
{
    char name[50];
    char phone[15];
    char email[50];
};
```

### Functions

The application is divided into multiple functions to improve code readability, maintainability, and reusability.

Examples:

```c
add_contact();
search_contact();
edit_contact();
delete_contact();
display_contacts();
save_contacts();
load_contacts();
```

### Pointers

Pointers are used for efficient data manipulation and passing data between functions.

### String Handling

Standard C string functions are used for operations such as:

```c
strlen()
strcpy()
strcmp()
strstr()
```

### File Handling

File I/O is used to provide persistent storage for contacts.

Important functions include:

```c
fopen()
fclose()
fread()
fwrite()
fprintf()
fscanf()
```

## Compilation

Compile the project using GCC:

```bash
gcc main.c contact.c file.c -o addressbook
```

Run the application:

```bash
./addressbook
```

## Sample Menu

```text
===== ADDRESS BOOK =====

1. Add Contact
2. Search Contact
3. Edit Contact
4. Delete Contact
5. Display Contacts
6. Save Contacts
7. Exit

Enter your choice:
```

## Error Handling

The application handles common invalid inputs such as:

* Invalid menu choices
* Duplicate contacts
* Contact not found
* Invalid phone number
* Invalid email format
* Empty contact fields
* File opening errors

## Learning Outcomes

This project helped develop practical knowledge of:

* C programming
* Structured programming
* Modular programming
* Structures and typedef
* Pointers
* Arrays
* Strings
* Functions
* File handling
* Input validation
* Error handling
* Debugging
* Linux/GCC development

## Skills Demonstrated

**C | Data Structures | Pointers | Structures | Arrays | Strings | File Handling | File I/O | Modular Programming | Linux | GCC | Debugging | Memory Management | Problem Solving**

## Future Enhancements

Possible improvements include:

* Dynamic memory allocation
* Sorting contacts alphabetically
* Password-based authentication
* Contact grouping
* Import/export using CSV files
* Improved input validation
* Binary file database
* Linked-list-based contact management
* Search optimization
