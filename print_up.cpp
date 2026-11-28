#include <iostream>
#include <cctype>
#include "print_up.h"

using namespace std;

void print_up(const char* text) {
    while (*text != '\0') {
        cout << static_cast<char>(
            toupper(static_cast<unsigned char>(*text))
        );
        text++;
    }

    cout << endl;
}
