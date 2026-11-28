#include <cstdio>
#include <cstdlib>

int main(int argc, char* argv[]) {
    if (argc != 2) {
        fprintf(stderr,
                "Використання: %s <шлях до файла>\n",
                argv[0]);
        return EXIT_FAILURE;
    }

    FILE* file = fopen(argv[1], "r");

    if (file == nullptr) {
        fprintf(stderr, "Помилка відкриття файла: %s\n",
                argv[1]);
        perror("fopen");
        return EXIT_FAILURE;
    }

    if (fseek(file, 0, SEEK_SET) != 0) {
        perror("fseek");
        fclose(file);
        return EXIT_FAILURE;
    }

    fprintf(stdout, "Вміст файла:\n\n");

    int symbol;

    while ((symbol = fgetc(file)) != EOF) {
        fputc(symbol, stdout);
    }

    if (ferror(file)) {
        fprintf(stderr, "Помилка читання файла.\n");
        fclose(file);
        return EXIT_FAILURE;
    }

    fclose(file);

    return EXIT_SUCCESS;
}
