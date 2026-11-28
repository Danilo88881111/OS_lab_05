#include <iostream>
#include <string>
#include "print_up.h"

using namespace std;

int main(int argc, char* argv[]) {
    if (argc < 2) {
        cerr << "Помилка: введіть текст." << endl;
        cerr << "Використання: " << argv[0]
             << " текст" << endl;
        return 1;
    }

    string text;

    for (int i = 1; i < argc; i++) {
        if (i > 1) {
            text += " ";
        }

        text += argv[i];
    }

    print_up(text.c_str());

    return 0;
}
