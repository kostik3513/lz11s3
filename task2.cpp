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
