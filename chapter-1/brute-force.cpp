#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main() {

    string plaintext = "eu te amo";
    string ciphertext = "qb wq pdm";
    string key = "abcdefghijklmnopqrstuvwxyz";

    long long tentativas = 0;

    do {
        tentativas++;

        string candidate = "";
        for (char c : ciphertext) {
            if (c == ' ') {
                candidate += ' ';
            } else {
                candidate += char('a' + key.find(c));
            }
        }

        if (candidate == plaintext) {
            cout << "Encontrou apos " << tentativas << " tentativas" << endl;
            cout << "Chave: " << key << endl;
            cout << "Plaintext: " << candidate << endl;
            break;
        }

    } while (next_permutation(key.begin(), key.end()));

    return 0;
}