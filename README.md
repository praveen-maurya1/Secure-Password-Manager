# C Password Manager

A simple **Command Line Password Manager written in C** that allows users to securely store and manage passwords using file handling and basic encryption.

---

## Features

* Add new passwords
* View stored passwords
* Search password by website
* Delete password
* Store passwords in file
* Simple XOR encryption for passwords
* Menu-driven CLI interface
* Binary file storage (`.dat` file)

---

## Project Structure

```
C-Password-Manager
│
├── src
│   ├── main.c
│   ├── password.c
│   └── encryption.c
│
├── include
│   ├── password.h
│   └── encryption.h
│
├── data
│   └── passwords.dat
│
└── README.md
```

---

## Technologies Used

* C Programming Language
* File Handling
* Structures
* Modular Programming
* XOR Encryption

---

## How It Works

Each password entry contains:

* Website
* Username
* Password

Passwords are encrypted before saving into file and decrypted while viewing or searching.

---

## Compilation

Compile the project using:

```
gcc src/main.c src/password.c src/encryption.c -o manager
```

---

## Run

### Windows

```
.\manager
```

### Linux / Mac

```
./manager
```

---

## Menu

```
===== Password Manager =====

1. Add Password
2. View Passwords
3. Search Password
4. Delete Password
5. Exit
```

---

## Example

```
Enter Website: gmail
Enter Username: praveen
Enter Password: 12345
```

---

## Learning Outcomes

This project demonstrates:

* File handling in C
* Structures in C
* Encryption basics
* Searching records
* Deleting records using temp file
* Modular programming in C

---

## Future Improvements

* Master password login
* Password generator
* Update password feature
* Better UI

---

## Author

**Praveen Maurya**

---

## Connect With Me

GitHub:
https://github.com/praveen-maurya1

LinkedIn:
https://www.linkedin.com/in/praveen-maurya/

---

## License

This project is created for learning purposes.
