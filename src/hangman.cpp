#include "variables.h"
#include "wordpicker.h"
#include <iostream>

using namespace std;

void hangman() {
    cout << "Welcome To Hangman!";
    word = wordPicker();
    wordlen = word.length();
    for (int i; i < wordlen; i++) {
        cout << "_ ";
    }
    while(!(guesses <= 0)) {
        cout << "Guess a letter\n>>>  ";
        cin >> guess;
        if (guess) {
            
        }
    }
}