#include <iostream>
#include <string>

using namespace std;

void convert(int number, int base, int level, int& depth) {
   
    if (level > depth) {
        depth = level;
    }
    cout << "(Рiвень рекурсiї: " << level << ")" << endl;

    if (number == 0) {
        return;
    }

    convert(number / base, base, level + 1, depth);

    int remainder = number % base;

    if (remainder < 10) {
        cout << remainder;
    }
    else {
        cout << (char)('A' + remainder - 10);
    }
}

int main() {
    setlocale(LC_ALL, "Ukrainian");

    int number;
    cout << "Введiть натуральне десяткове число: ";
    cin >> number;
    cout << endl;

    int depth_bin = 0;
    cout << "--- Двiйкове представлення (" << number << ") ---" << endl;
    cout << "Результат: ";
    convert(number, 2, 1, depth_bin);
    cout << endl;
    cout << "Максимальна глибина рекурсiї: " << depth_bin << endl << endl;

    int depth_oct = 0;
    cout << "--- Вiсiмкове представлення (" << number << ") ---" << endl; // supra
    cout << "Результат: ";
    convert(number, 8, 1, depth_oct);
    cout << endl;
    cout << "Максимальна глибина рекурсiї: " << depth_oct << endl << endl;

    int base_n;
    cout << "Введiть основу нової системи числення (N > 1): ";
    cin >> base_n;

    int depth_n = 0;
    cout << "--- Представлення в системi з основою " << base_n << " (" << number << ") ---" << endl;
    cout << "Результат: ";
    convert(number, base_n, 1, depth_n);
    cout << endl;
    cout << "Максимальна глибина рекурсiї: " << depth_n << endl;

    return 0;
}