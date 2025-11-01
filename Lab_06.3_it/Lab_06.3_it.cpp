#include <iostream>
#include <string>
#include <windows.h>
using namespace std;

//Звичайні функції для int
void InputInt(int* a, int size) {
    for (int i = 0; i < size; i++) {
        wcout << L"a[" << i << L"] = ";
        cin >> a[i];
    }
}

void PrintInt(int* a, int size) {
    wcout << L"Масив int: ";
    for (int i = 0; i < size; i++) {
        cout << a[i] << "  ";
    }
    wcout << endl;
}

//Шаблонні функції для int та double
template <typename T>
void InputTemp(T* a, int size) {
    for (int i = 0; i < size; i++) {
        wcout << L"a[" << i << L"] = ";
        cin >> a[i];
    }
}

template <typename T>
void PrintTemp(T* a, int size) {
    wcout << L"Масив: ";
    for (int i = 0; i < size; i++) {
        cout << a[i] << "  ";
    }
    wcout << endl;
}

int main() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    wcout.imbue(locale(".UTF8"));

    const int n = 5;

    wcout << L"Оберіть тип масиву:\n1 - int\n2 - double\n";
    int choice;
    wcin >> choice;

    wcout << L"Оберіть спосіб обробки масиву:\n1 - звичайні функції (тільки для int)\n2 - шаблонні функції\n";
    int method;
    wcin >> method;

    if (choice == 1) { // int
        int a[n];
        wcout << L"\nВведення елементів масиву int:\n";
        if (method == 1) InputInt(a, n);

        wcout << L"\nВиведення масиву int:\n";
        if (method == 1) PrintInt(a, n);
    }
    else if (choice == 2) { // double
        if (method == 1) {
            wcout << L"Звичайні функції не підтримують double!\n";
        }
        else {
            double a[n];
            wcout << L"\nВведення елементів масиву double:\n";
            InputTemp(a, n);
            wcout << L"\nВиведення масиву double:\n";
            PrintTemp(a, n);
        }
    }
    else {
        wcout << L"Невірний вибір!" << endl;
    }

    return 0;
}