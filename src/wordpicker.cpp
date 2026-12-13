#include <iostream>
#include "../include/variables.h"

using namespace std;

string wordPicker() {
    wordInt = rand() % 10;
    word = wordList[wordInt];
    return word;
}