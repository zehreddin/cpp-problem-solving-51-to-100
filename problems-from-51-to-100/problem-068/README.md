Text Encryption and Decryption

A C++ program that encrypts and decrypts text using a simple Caesar Cipher technique based on ASCII values.

How It Works

- The program asks the user to enter a text using "getline()" to support spaces.
- A constant encryption key is set to "2".
- The "EncryptText()" function loops through each character and adds the encryption key to its ASCII value.
- The "DecrytText()" function subtracts the same key from each character to restore the original text.
- Finally, the program displays the original text, encrypted text, and decrypted text.

Example

Input:

Hello World

Output:

Text Before Encryption : Hello World
Text After Encryption  : Jgnnq Yqtnf
Text After Decryption  : Hello World

Encryption Formula

- Encryption: "Encrypted Character = Original ASCII + Key"
- Decryption: "Original Character = Encrypted ASCII - Key"

The program uses a fixed encryption key of "2".