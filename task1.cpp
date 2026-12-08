#include <iostream>
#include <list>

using namespace std;

void printList(const list<int>& lst) {
    if (lst.empty()) {
        cout << "Список порожній.";
    } else {
        for (auto it = lst.begin(); it != lst.end(); ++it) {
            cout << *it << "  ";
        }
    }
    cout << endl;
}

int main() {
    int n;

    cout << "Введіть кількість елементів списку N (N > 0): ";
    cin >> n;

    if (n <= 0) {
        cout << "Помилка: кількість елементів N має бути додатним числом." << endl;
        return 1;
    }

    list<int> numbers;
    cout << "Введіть " << n << " цілих чисел:" << endl;
    for (int i = 0; i < n; ++i) {
        int val;
        cin >> val;
        numbers.push_back(val);
    }

    cout << "\nПочатковий список: ";
    printList(numbers);

    int sum = 0;
    for (auto it = numbers.begin(); it != numbers.end(); ++it) {
        if (*it >= 15) {
            sum += *it;
        }
    }
    cout << "Сума елементів >= 15: " << sum << endl;

    for (auto it = numbers.begin(); it != numbers.end(); ) {
        if (*it < 5) {
            it = numbers.erase(it);
        } else {
            ++it;
        }
    }

    cout << "Список після вилучення елементів < 5: ";
    printList(numbers);

    return 0;
}
