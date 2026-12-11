# Address Book Management System in C

A menu-driven command-line application written in C for creating, searching, editing, and managing personal or professional contacts with **persistent CSV file storage**.

## 📌 Overview

This project implements a lightweight, terminal-based contact manager using structured data types (`struct`) and modular C programming. All contact records—including names, phone numbers, and email addresses—are validated before insertion and automatically synchronized with a local `.csv` database so records persist across sessions.

## ✨ Features

* **Create Contact:** Add new contacts with built-in input validation for unique 10-digit phone numbers and valid email formats (`@` and `.com`).
* **Multi-Field Search:** Quickly locate contacts by searching by **Name**, **Phone Number**, or **Email ID**.
* **Edit & Delete:** Modify existing contact details or remove outdated records cleanly with index shifting.
* **List & Sort:** View all stored contacts in a structured, tabular terminal layout (with optional alphabetical sorting).
* **Persistent Storage:** Automatically loads existing records at startup and saves changes to `contacts.csv` on exit.

## 🛠️ Tech Stack & Concepts

* **Language:** C (C99/C11)
* **Compiler:** GCC
* **Core Concepts:** Structures (`struct`), Pointers, String Manipulation (`strstr`, `strcmp`, `strtok`), File I/O (`fopen`, `fprintf`, `fscanf`), Input Validation, Modular Design.

## 📂 Project Structure

```text
├── src/
│   ├── main.c       # Interactive menu loop and user option routing
│   ├── contact.c    # Core CRUD operations (Create, Search, Edit, Delete, List) and validation
│   ├── contact.h    # Contact/AddressBook struct definitions and function prototypes
│   ├── file.c       # CSV file loading and saving logic
│   └── file.h       # File operation prototypes
└── data/
    └── contacts.csv # Sample CSV database file storing contact records
```

## 🚀 Getting Started

### Prerequisites

* GCC compiler installed on Linux, macOS, or Windows (MinGW/WSL).

### Compilation

Compile all `.c` source files into an executable:

```bash
gcc src/*.c -o addressbook
```

## 💻 Usage

Run the compiled program from your terminal:

```bash
./addressbook
```

### Menu Options

```text
Address Book Menu:
1. Create contact
2. Search contact
3. Edit contact
4. Delete contact
5. List all contacts
6. Save & Exit
```

1. **Create Contact:** Prompts for Name, Phone, and Email, checking for duplicates and format validity.
2. **Search Contact:** Lets you filter contacts by Name, Phone, or Email and displays matching entries.
3. **Edit Contact:** Searches for a target contact, lets you select which match to update, and modifies the chosen field.
4. **Delete Contact:** Finds the matching contact and shifts subsequent array elements to remove the record cleanly.
5. **List All Contacts:** Prints a formatted table of all saved contacts.
6. **Save & Exit:** Writes the current in-memory contact list back to `data/contacts.csv` before closing.

## 🧠 How It Works

1. **Initialization:** On launch, `initialize()` reads records from `contacts.csv` into an in-memory `AddressBook` structure containing an array of `Contact` structs and a `contactCount` tracker.
2. **Validation Layer:** Before saving any new or edited contact, dedicated validation helpers verify that phone numbers contain exactly 10 digits, email addresses follow standard syntax, and neither field duplicates an existing record.
3. **CSV Serialization:** When saving, records are written in comma-separated format (`Name,Phone,Email`) with a header count line so the file remains human-readable and easy to parse on subsequent runs.
