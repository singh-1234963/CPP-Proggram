#include <iostream>   // for input/output
using namespace std;

int main() {
    string text;   // to store the message
    int shift;     // the key (number of positions to shift)

    // Step 1: take input
    cout << "Enter a message: ";
    getline(cin, text);   // allows spaces in input

    cout << "Enter shift key: ";
    cin >> shift;

    // Step 2: Encryption
    string encrypted = text;  // copy original text
    for (int i = 0; i < text.length(); i++) {
        if (isalpha(text[i])) {                // check if character is alphabet
            char base = isupper(text[i]) ? 'A' : 'a';   // decide base: 'A' or 'a'
            encrypted[i] = (text[i] - base + shift) % 26 + base;
            // formula: (original_position + shift) % 26
        }
    }

    // Step 3: Decryption
    string decrypted = encrypted;  // copy encrypted text
    for (int i = 0; i < encrypted.length(); i++) {
        if (isalpha(encrypted[i])) {           // check if character is alphabet
            char base = isupper(encrypted[i]) ? 'A' : 'a';
            decrypted[i] = (encrypted[i] - base - shift + 26) % 26 + base;
            // formula: (encrypted_position - shift + 26) % 26
        }
    }

    // Step 4: Print results
    cout << "\nEncrypted message: " << encrypted;
    cout << "\nDecrypted message: " << decrypted;

    return 0;
}
