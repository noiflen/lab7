#include "lab7.h"

void Task2() {
    cout << "Вводите целые числа. Для завершения введите любой символ." << endl;
    set<int> seen_numbers; 
    int current_number;    
    while (cin >> current_number) {
        if (seen_numbers.count(current_number) > 0) {
            cout << "YES" << endl;
        }
        else {
            cout << "NO" << endl;
            seen_numbers.insert(current_number);
        }
    }
    cin.clear();
    cin.ignore(1000, '\n');
}

void Task3() {
    cout << "Введите слова (каждое с новой строки). Пустая строка завершает ввод." << endl;
    vector<string> words_list; 
    string temp_word;         
    while (getline(cin, temp_word) && !temp_word.empty()) {
        words_list.push_back(temp_word);
    }
    if (words_list.size() < 2) {
        cout << "Для поиска общих букв необходимо минимум 2 слова." << endl;
        return;
    }
    cout << "Контрольный вывод: ";
    Print(words_list, " ");
    set<char> common_chars; 
    bool is_first_word = true;
    for (const auto& word : words_list) {
        set<char> current_chars(word.begin(), word.end()); 
        if (is_first_word) {
            common_chars = current_chars;
            is_first_word = false;
        }
        else {
            set<char> temp_common; 
            for (char c : current_chars) {
                if (common_chars.count(c)) temp_common.insert(c);
            }
            common_chars = temp_common;
        }
    }
    cout << "Общие буквы: ";
    for (char c : common_chars) cout << c;
    cout << endl;
}

void Task4() {
    cout << "Введите слова: " << endl;
    map<string, int> word_counter; 
    string input_word;            
    while (cin >> input_word) {
        word_counter[input_word]++;
        cout << word_counter[input_word] << endl;
    }
    cin.clear();
    cin.ignore(1000, '\n');
}

void Task8() {
    ifstream data_file("data.txt"); 
    if (!data_file.is_open()) {
        cout << "Ошибка: файл data.txt не найден." << endl;
        return;
    }
    vector<int> numbers; // Вектор чисел из файла
    int file_value;      // Переменная для чтения числа
    while (data_file >> file_value) numbers.push_back(file_value);
    data_file.close();
    if (numbers.empty()) {
        cout << "Файл пуст или содержит некорректные данные." << endl;
        return;
    }
    cout << "Контрольный вывод: ";
    Print(numbers, " ");

    int target_n; 
    cout << "Введите число n для поиска (неотрицательное): ";
    while (!(cin >> target_n) || target_n < 0) {
        cout << "Введите корректное неотрицательное число: ";
        cin.clear();
        cin.ignore(1000, '\n');
    }
    int count_n = count(numbers.begin(), numbers.end(), target_n);
    cout << "Число " << target_n << " встречается " << count_n << " раз(а)." << endl;
    cout << "Позиции числа " << target_n << ": ";
    auto search_it = numbers.begin();
    bool is_found = false;
    while ((search_it = find(search_it, numbers.end(), target_n)) != numbers.end()) {
        cout << (search_it - numbers.begin()) << " ";
        ++search_it;
        is_found = true;
    }
    if (!is_found) cout << "не найдено";
    cout << endl;

    int even_count = count_if(numbers.begin(), numbers.end(), [](int x) { return x % 2 == 0; });
    int odd_count = numbers.size() - even_count;
    cout << "Четных элементов: " << even_count << endl;
    cout << "Номера четных: ";
    for (size_t i = 0; i < numbers.size(); ++i) if (numbers[i] % 2 == 0) cout << i << " ";
    cout << endl;

    long long total_sum = 0; 
    if (even_count > odd_count) {
        for (int x : numbers) if (x % 2 == 0) total_sum += x;
        cout << "Сумма четных: " << total_sum << endl;
    }
    else {
        for (int x : numbers) total_sum += x;
        cout << "Сумма всех: " << total_sum << endl;
    }

    vector<int> sorted_numbers = numbers; 
    sort(sorted_numbers.begin(), sorted_numbers.end());
    cout << "Исходный набор: "; Print(numbers, " ");
    cout << "Отсортированный набор: "; Print(sorted_numbers, " ");

    if (numbers.size() > 1) {
        swap(numbers.front(), numbers.back());
        cout << "После перестановки: "; Print(numbers, " ");
    }
    else {
        cout << "Перестановка невозможна, менее 2 элементов" << endl;
    }
}