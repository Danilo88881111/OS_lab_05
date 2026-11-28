#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main(int argc, char* argv[]) {
    if (argc != 3) {
        cerr << "Помилка: потрібно вказати два файли."
             << endl;
        cerr << "Використання: " << argv[0]
             << " файл1 файл2" << endl;
        return 2;
    }

    ifstream file1(argv[1]);
    ifstream file2(argv[2]);

    if (!file1.is_open()) {
        cerr << "Не вдалося відкрити файл: "
             << argv[1] << endl;
        return 2;
    }

    if (!file2.is_open()) {
        cerr << "Не вдалося відкрити файл: "
             << argv[2] << endl;
        return 2;
    }

    string line1, line2;
    int lineNumber = 0;
    int differences = 0;

    cout << "Порівняння файлів:" << endl;
    cout << argv[1] << " та " << argv[2] << endl;
    cout << "------------------------" << endl;

    while (true) {
        bool read1 = static_cast<bool>(
            getline(file1, line1)
        );

        bool read2 = static_cast<bool>(
            getline(file2, line2)
        );

        if (file1.bad() || file2.bad() ||
            (file1.fail() && !file1.eof()) ||
            (file2.fail() && !file2.eof())) {
            cerr << "Помилка читання файла." << endl;
            return 2;
        }

        if (!read1 && !read2) {
            break;
        }

        lineNumber++;

        if (read1 != read2 || line1 != line2) {
            differences++;

            cout << "Відмінність у рядку "
                 << lineNumber << ":" << endl;

            cout << "Файл 1: "
                 << (read1 ? line1 : "[Рядок відсутній]")
                 << endl;

            cout << "Файл 2: "
                 << (read2 ? line2 : "[Рядок відсутній]")
                 << endl;

            cout << endl;
        }
    }

    if (differences == 0) {
        cout << "Файли однакові." << endl;
    } else {
        cout << "Кількість відмінностей: "
             << differences << endl;
    }

    file1.close();
    file2.close();

    return differences == 0 ? 0 : 1;
}
