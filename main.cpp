
#include "lab7.h"

int main() {
    setlocale(LC_ALL, "Russian");

    cout << "Тест Print: ";
    vector<int> demo_data = { 10, 20, 30 };
    Print(demo_data, " | ");

    Task2();
    Task3();
    Task4();

    cout << "Тест Duplicate: ";
    vector<int> test_v5 = { 1, 2, 3 };
    Print(test_v5, " ");
    Duplicate(test_v5);
    cout << "Результат: "; Print(test_v5, " ");

    cout << "Тест Process: ";
    vector<int> test_v6 = { -5, 3, 0, 7, -2 };
    Process(test_v6);

    cout << "Тест Unique: ";
    vector<int> test_v7 = { 1, 1, 2, 2, 3, 4 };
    Print(test_v7, " ");
    auto unique_end = Unique(test_v7.begin(), test_v7.end());
    test_v7.erase(unique_end, test_v7.end());
    cout << "Результат: "; Print(test_v7, " ");

    Task8();
    cin.get();
    return 0;
}