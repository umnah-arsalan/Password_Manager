# Password_Manager
A terminal program that can:
1. Add credential
2. List credentials
3. Delete credential
4. Exit

Each credential has:
1. service name
2. username
3. password (stored encrypted)

It first encrypts a password, then stores it in a binary file. When displaying passwords, it first reads the password from the file, decrypts it, then displays it.
