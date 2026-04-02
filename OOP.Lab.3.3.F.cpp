// OOP.Lab.3.3.F.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "FractionOpen.h"
#include "FractionClosed.h"

using namespace std;

#pragma pack(push, 1)
struct PackedLongLong {
    long high;
    unsigned long low;
};
#pragma pack(pop)

int main() {
    setlocale(LC_ALL, "Ukrainian");

    cout << "=== Розмiри класiв ===" << endl;
    cout << "Без #pragma pack LongLong: " << sizeof(LongLong) << " байт" << endl;
    cout << "З #pragma pack(1) PackedLongLong: " << sizeof(PackedLongLong) << " байт" << endl;

    cout << "\n=== Вiдкрите успадкування (FractionOpen як Калькулятор) ===" << endl;
    FractionOpen f1;
    f1.fromDouble(5.5000);
    FractionOpen f2;
    f2.fromDouble(2.2500);

    cout << "f1 = " << f1 << "\nf2 = " << f2 << endl;
    cout << "Додавання: " << f1 + f2 << endl;
    cout << "Вiднiмання: " << f1 - f2 << endl;
    cout << "Множення: " << f1 * f2 << endl;

    cout << "\nДемонстрацiя iнкремента базової частини (++f1): " << endl;
    ++f1;
    cout << "f1 пiсля ++ : " << f1 << endl;

    cout << "\n=== Закрите успадкування (FractionClosed) ===" << endl;
    FractionClosed fc1; fc1.fromDouble(10.1000);
    FractionClosed fc2; fc2.fromDouble(3.3000);
    cout << "fc1 = " << fc1 << endl;
    cout << "Сума закритих: " << fc1 + fc2 << endl;
    // fc1.getHigh(); // ПОМИЛКА: метод базового класу закритий!

    cout << "\n=== Масив об'єктiв ===" << endl;
    FractionOpen arr[2];
    arr[0].fromDouble(1.1111);
    arr[1].fromDouble(9.9999);
    for (int i = 0; i < 2; i++) {
        cout << "arr[" << i << "] = " << arr[i] << endl;
    }

    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
