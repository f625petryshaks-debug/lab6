#include <iostream>
#include <Windows.h>

using namespace std;

template <typename T>
T doubleValue(T value) {
    return value * static_cast<T>(2);
}

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    setlocale(LC_ALL, ".UTF-8");

    int intVal = 15;
    double doubleVal = 7.25;
    long longVal = 100000L;

    cout << "Ціле число: " << intVal << " -> *2 = " << doubleValue(intVal) << endl;
    cout << "Дійсне число: " << doubleVal << " -> *2 = " << doubleValue(doubleVal) << endl;
    cout << "Довге ціле: " << longVal << " -> *2 = " << doubleValue(longVal) << endl;

    cout << "\nВведіть своє число: ";
    double userVal = 0.0;
    if (cin >> userVal) {
        cout << "Результат: " << doubleValue(userVal) << endl;
    }

    return 0;
}