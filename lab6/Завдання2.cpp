#include <iostream>
#include <cstdlib>
#include <ctime>
#include <Windows.h>

using namespace std;

template <typename T, int N>
class ArraySorter {
private:
    T data[N];

public:
    void generate(int mode) {
        for (int i = 0; i < N; ++i) {
            if (mode == 1) {
                data[i] = static_cast<T>(rand() % 100 + 1);
            }
            else if (mode == 2) {
                data[i] = static_cast<T>((rand() % 1000 + 1) / 10.0);
            }
            else {
                data[i] = static_cast<T>(rand() % 9001 + 1000);
            }
        }
    }

    void sortAsc() {
        for (int i = 0; i < N - 1; ++i) {
            for (int j = i + 1; j < N; ++j) {
                if (data[i] > data[j]) {
                    T temp = data[i];
                    data[i] = data[j];
                    data[j] = temp;
                }
            }
        }
    }

    void output() const {
        for (int i = 0; i < N; ++i) {
            cout << data[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    setlocale(LC_ALL, ".UTF-8");

    srand(static_cast<unsigned int>(time(nullptr)));

    const int N = 10;

    ArraySorter<int, N> intArr;
    ArraySorter<double, N> doubleArr;
    ArraySorter<long, N> longArr;

    cout << "Масив int до сортування: ";
    intArr.generate(1);
    intArr.output();
    intArr.sortAsc();
    cout << "Масив int після сортування: ";
    intArr.output();

    cout << "\nМасив double до сортування: ";
    doubleArr.generate(2);
    doubleArr.output();
    doubleArr.sortAsc();
    cout << "Масив double після сортування: ";
    doubleArr.output();

    cout << "\nМасив long до сортування: ";
    longArr.generate(3);
    longArr.output();
    longArr.sortAsc();
    cout << "Масив long після сортування: ";
    longArr.output();

    return 0;
}