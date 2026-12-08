# Лабораторна робота №11

**Виконав:** студент групи 4СОМ Кланцатий Костянтин

**Варіант:** №3

**Тема: Опрацювання двозв’язних списків.**

**Мета:** *набути практичних навичок створення, модифікації та опрацювання двозв’язних списків за допомогою стандартного шаблонного контейнера std::list та двонаправлених ітераторів.*

---

## Завдання 1.

**Код:**

```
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
```

<img width="1905" height="823" alt="image" src="https://github.com/user-attachments/assets/41df3b91-c3a4-4874-9a86-01112bc8596f" />

## Завдання 2.

**Код:**

```
#include <iostream>
#include <list>
#include <string>
#include <iomanip>

#ifdef _WIN32
#include <windows.h>
#endif

using namespace std;

struct Car {
    string brand;
    string plateNumber;
    int year;
    int mileage;
};

void printCars(const list<Car>& cars) {
    if (cars.empty()) {
        cout << "Список автомобілів порожній." << endl;
        return;
    }

    cout << left
         << setw(15) << "Марка"
         << setw(14) << "Номер"
         << setw(14) << "Рік випуску"
         << setw(12) << "Пробіг (км)" << endl;
    cout << string(55, '-') << endl;

    for (auto it = cars.begin(); it != cars.end(); ++it) {
        cout << left
             << setw(15) << it->brand
             << setw(14) << it->plateNumber
             << setw(14) << it->year
             << setw(12) << it->mileage << endl;
    }
}

int main() {
#ifdef _WIN32
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
#endif

    list<Car> cars = {
        {"Toyota Camry",   "АА 1234 ВВ", 2018, 85000},
        {"Volkswagen Golf","АВ 5678 СМ", 2007, 210000},
        {"Skoda Octavia",  "КА 9012 ЕТ", 2015, 134000},
        {"Mazda 3",        "ВС 3456 ІК", 2021, 42000},
        {"Opel Astra",     "АН 7890 ОМ", 2005, 265000},
        {"Hyundai Tucson", "АЕ 4321 РТ", 2019, 67500}
    };

    cout << "=== Початковий список автомобілів ===" << endl;
    printCars(cars);

    cout << "\n=== Автомобілі з пробігом менше 100 000 км ===" << endl;
    list<Car> lowMileageCars;
    for (auto it = cars.begin(); it != cars.end(); ++it) {
        if (it->mileage < 100000) {
            lowMileageCars.push_back(*it);
        }
    }
    printCars(lowMileageCars);

    for (auto it = cars.begin(); it != cars.end(); ) {
        if (it->year < 2010) {
            it = cars.erase(it);
        } else {
            ++it;
        }
    }

    cars.sort([](const Car& a, const Car& b) {
        return a.year > b.year;
    });

    cout << "\n=== Результуючий список (рік >= 2010, від новіших) ===" << endl;
    printCars(cars);

    return 0;
}
```

<img width="1896" height="837" alt="image" src="https://github.com/user-attachments/assets/d24e52ac-8abe-47a4-b17b-58b7d2754687" />

---

## Висновок
Під час виконання лабораторної роботи № 11 набуто практичних навичок створення, заповнення та опрацювання двозв’язних списків у мові програмування C++ за допомогою стандартного шаблонного контейнера std::list і двонаправлених ітераторів. Засвоєно особливості обходу та безпечної модифікації списку (зокрема вилучення елементів через метод erase() з коректним оновленням ітератора), а також відпрацьовано роботу зі списками користувацьких структур (struct), їхню фільтрацію за заданими критеріями та впорядкування за допомогою методу sort() із власним компаратором.
