#include <iostream>
#include <windows.h>
//задание 1


bool isLeapYear(int year) {
    return (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
}

int daysInMonth(int month, int year) {
    int days[] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
    if (month == 2 && isLeapYear(year))
        return 29;
    return days[month - 1];
}

int daysFromStart(int day, int month, int year) {
    int total = 0;
    for (int i = 1; i < year; i++) {
        total += isLeapYear(i) ? 366 : 365;
    }
    for (int i = 1; i < month; i++) {
        total += daysInMonth(i, year);
    }
    total += day;
    return total;
}

int daysBetweenDates(int d1, int m1, int y1, int d2, int m2, int y2) {
    int days1 = daysFromStart(d1, m1, y1);
    int days2 = daysFromStart(d2, m2, y2);
    int diff = days2 - days1;
    if (diff < 0) diff = -diff;
    return diff;
}

//задание 2

double average(const int arr[], int size) {
    if (size == 0) return 0;
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return static_cast<double>(sum) / size;
}

//задание 3

void countElements(const int arr[], int size, int& positive, int& negative, int& zero) {
    positive = negative = zero = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] > 0)
            positive++;
        else if (arr[i] < 0)
            negative++;
        else
            zero++;
    }
}


int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    //задание 1
    std::cout << "Задание 1:" << std::endl;
    int d1, m1, y1, d2, m2, y2;
    std::cout << "Введите первую дату (день месяц год): ";
    std::cin >> d1 >> m1 >> y1;
    std::cout << "Введите вторую дату (день месяц год): ";
    std::cin >> d2 >> m2 >> y2;

    std::cout << "Разница в днях: " << daysBetweenDates(d1, m1, y1, d2, m2, y2) << std::endl;
    std::cout << std::endl;

    //задание 2
    std::cout << "Задание 2:" << std::endl;
    int arr1[] = { 1, 2, 3, 4, 5 };
    int size1 = sizeof(arr1) / sizeof(arr1[0]);
    std::cout << "Массив: ";
    for (int i = 0; i < size1; i++) std::cout << arr1[i] << " ";
    std::cout << std::endl;
    std::cout << "Среднее арифметическое: " << average(arr1, size1) << std::endl;
    std::cout << std::endl;

    //задание 3
    std::cout << "Задание 3:" << std::endl;
    int arr2[] = { 3, -1, 0, 5, -7, 0, 2 };
    int size2 = sizeof(arr2) / sizeof(arr2[0]);
    int pos, neg, zero;

    countElements(arr2, size2, pos, neg, zero);

    std::cout << "Массив: ";
    for (int i = 0; i < size2; i++) std::cout << arr2[i] << " ";
    std::cout << std::endl;

    std::cout << "Положительных: " << pos << std::endl;
    std::cout << "Отрицательных: " << neg << std::endl;
    std::cout << "Нулевых: " << zero << std::endl;

    return 0;
}
