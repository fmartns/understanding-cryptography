#include <iostream>
#include <string>

using namespace std;

int main() {

    char alphabet[] = {'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j', 'k', 'l', 'm', 'n', 'o', 'p', 'q', 'r', 's', 't', 'u', 'v', 'w', 'x', 'y', 'z'};
    char cipher[] = {'p', 'j', 'v', 'y', 'q', 'g', 'e', 't', 'o', 'l', 's', 'n', 'd', 'u', 'm', 'i', 'r', 'c', 'k', 'w', 'b', 'f', 'h', 'a', 'x', 'z'};

    cout << "Enter the plaintext: ";
    string plaintext;
    getline(cin, plaintext);

    string ciphertext = "";

    for (size_t i = 0; i < plaintext.length(); i++) {
        char c = plaintext[i];

        if (c == ' ') {
            ciphertext += ' ';
            continue;
        }
        
        for (size_t j = 0; j < 26; j++) {
            if (c == alphabet[j]) {
                ciphertext += cipher[j];
                break;
            }
        }
    }

    cout << "The ciphertext is: " << ciphertext << endl;

    return 0;
}
