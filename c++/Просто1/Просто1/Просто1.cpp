#include <iostream>  // Подключаем библиотеку для работы с консолью

using namespace std; // Используем пространство имен std, чтобы не писать std:: перед cout

// Функция для поиска индекса наименьшего элемента в массиве
int naytiNaimenshiy(int arr[], int dlina) {
    int naimenshiy = arr[0];        // Пусть первый элемент - самый маленький
    int indeks_naimenshego = 0;     // Запоминаем его индекс

    for (int i = 1; i < dlina; i++) { // Проходим по всем элементам массива
        if (arr[i] < naimenshiy) {    // Если текущий элемент меньше
            naimenshiy = arr[i];      // Запоминаем его значение
            indeks_naimenshego = i;   // Запоминаем его индекс
        }
    }
    return indeks_naimenshego; // Возвращаем индекс самого маленького элемента
}

// Функция сортировки выбором
void sortirovkaViborom(int arr[], int dlina) {
    int* noviy_massiv = new int[dlina]; // Создаем динамический массив для отсортированных чисел

    for (int i = 0; i < dlina; i++) {  // Цикл выполняется столько раз, сколько элементов в массиве
        int naimenshiy_index = naytiNaimenshiy(arr, dlina - i); // Находим индекс минимального элемента
        noviy_massiv[i] = arr[naimenshiy_index]; // Записываем его в новый массив

        // Сдвигаем элементы массива влево, удаляя использованный элемент
        for (int j = naimenshiy_index; j < dlina - i - 1; j++) {
            arr[j] = arr[j + 1];
        }
    }

    // Копируем отсортированные элементы обратно в исходный массив
    for (int i = 0; i < dlina; i++) {
        arr[i] = noviy_massiv[i];
    }

    delete[] noviy_massiv; // Освобождаем выделенную память
}

// Главная функция программы
int main() {
    int massiv[] = { 5, 3, 6, 2, 10 }; // Исходный массив
    int dlina = sizeof(massiv) / sizeof(massiv[0]); // Вычисляем количество элементов в массиве

    sortirovkaViborom(massiv, dlina); // Вызываем функцию сортировки

    cout << "Otsortirovanniy massiv: ";
    for (int i = 0; i < dlina; i++) { // Выводим отсортированный массив
        cout << massiv[i] << " ";
    }

    return 0; // Завершаем программу
}
