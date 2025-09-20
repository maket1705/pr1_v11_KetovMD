#include <iostream>

int main() {
    std::cout << "Enter the number: ";
    int num;
    std::cin >> num;

    bool negative = false;
    if (num < 0) {
        negative = true;
        num = -num;
    }

    int temp = num;
    int digitCount = 0;
    while (temp > 0) {
        digitCount++;
        temp /= 10;
    }

    int centerPos = digitCount / 2;

    int result = 0;
    int multiplier= 1;

    for (int i = digitCount - 1; i >= 0; i--) {
        int digit = temp % 10;
        temp /= 10;

        if (digit != 0 || (digitCount % 2 == 1 && i == centerPos)) {
            result += digit * multiplier;
            multiplier *= 10;
        }
    }

    if (result == 0) {
        std::cout << "0";
    }
    else {
        if (negative) {
            std::cout << "-";
            std::cout << result;
        }
    }

    return 0;
}




// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
