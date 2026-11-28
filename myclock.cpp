#include <iostream>
#include <ctime>

using namespace std;

void showTime() {
    time_t currentTime = time(nullptr);
    cout << "Поточний час: " << ctime(&currentTime);
}

int main() {
    cout << "Автор: Супрунець Данило" << endl;
    showTime();

    return 0;
}
