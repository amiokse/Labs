#include <iostream>

using namespace std;

// Класс "Предмет" (может быть коробкой или ключом)
class Predmet {
public:
    bool eto_korobka; // true, если предмет — коробка
    bool eto_kluch;   // true, если предмет — ключ

    Predmet(bool korobka, bool kluch) : eto_korobka(korobka), eto_kluch(kluch) {}
};

// Класс "Коробка", содержащий предметы
class Korobka {
public:
    Predmet* predmety[10]; // Массив предметов (максимум 10)
    int kolichestvo; // Количество предметов в коробке

    Korobka() { kolichestvo = 0; }

    // Добавление предмета в коробку
    void dobavit_predmet(Predmet* predmet) {
        if (kolichestvo < 10) {
            predmety[kolichestvo++] = predmet;
        }
    }
};

// Функция для поиска ключа (рекурсивный метод)
void iskati_kluch(Korobka* korobka) {
    for (int i = 0; i < korobka->kolichestvo; i++) { // Перебираем предметы в коробке
        if (korobka->predmety[i]->eto_korobka) { // Если предмет — это коробка
            Korobka novaya_korobka; // Создаём новую коробку (в реальном коде её надо заполнять)
            iskati_kluch(&novaya_korobka); // Рекурсивный вызов для новой коробки
        }
        else if (korobka->predmety[i]->eto_kluch) { // Если нашли ключ
            cout << "Нашел ключ!" << endl;  
            return;
        }
    }
}

// Главная функция
int main() {
    // Создаем главную коробку и наполняем её предметами
    Korobka glavnaya_korobka;
    glavnaya_korobka.dobavit_predmet(new Predmet(true, false)); // Добавляем коробку
    glavnaya_korobka.dobavit_predmet(new Predmet(false, true)); // Добавляем ключ

    // Запускаем поиск ключа
    iskati_kluch(&glavnaya_korobka);

    return 0;
}
