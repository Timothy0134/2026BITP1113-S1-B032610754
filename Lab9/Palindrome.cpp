#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char word[10];      // declare character array to store the word (input)
    char reverse[10];   // declare character array to store the reverse word
    int length;         // declare variable to store the array length

    cout << "Enter a word: ";
    cin >> word;        // input word

    // Find the length of word
    length = strlen(word);

    // Change the word to upper case
    for (int i = 0; i < length; i++) {
        word[i] = static_cast<char>(toupper(word[i]));
    }

    // Copy the word in reverse manner
    for (int fwd = length - 1, bwd = 0; fwd >= 0; fwd--, bwd++) {
        reverse[bwd] = word[fwd];
    }

    // Compare both word and reverse arrays (character-by-character)
    for (int i = 0; i < length; i++) {
        if (word[i] != reverse[i]) {
            cout << "This is a regular word\n";
            break;
        }
        if (i == length - 1) {
            cout << "This is a palindrome word\n";
        }
    }

    return 0;
}