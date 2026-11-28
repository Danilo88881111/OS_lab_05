#!/bin/bash

set -e

echo "Компіляція файлів..."

g++ -Wall -Wextra -c print_up.cpp -o print_up.o
g++ -Wall -Wextra -c main.cpp -o main.o

echo "Компонування програми..."

g++ main.o print_up.o -o print_program

echo "Збірку успішно завершено!"
