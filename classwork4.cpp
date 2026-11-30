#include <iostream>
#include <string>
// 1. Что описывает время жизни (lifetime) объекта?
// А) Период, в течение которого объект существует

// 2. Где в типичной реализации размещаются обычные локальные переменные
// функции?
// Б) В статических данных

// 3. Какая область памяти используется для динамического выделения в типичной
// модели процесса?
// Б) Куча

// 4. Каков порядок завершения в ложенных вызовов main → first → second?
// Г) second, first, main

// 5. Что происходит с обычной локальной переменной int после выхода из её блока?
// А) Её время жизни заканчивается

// 6. Функция содержит static int count{0}; затем выполняет ++count и возвращает count.
// Что вернут три вызова в одном процессе?
// В) 1, 2, 3

// Что означает выражение &value, если value — переменная типа int?
// Б) Адрес объекта value

// 8. Функция возвращает указатель на свой обычный локальный int. Как описать этот
// указатель после возврата?
// Г) Висячий указатель (dangling pointer)

// 9. Какой параметр подходит для чтения крупного объекта без копирования и без
// изменения через параметр?
// А) const T& value

// 10. У массива int data[4] какие индексы допустимы для обращения к элементам?
// В) 0, 1, 2, 3

// Часть B. Поиск ошибок

// 1
// #include <iostream>
// int main() {
//     int* p = new int{0};
//     std::cout << *p << '\n';
//     delete p;
//     p =nullptr;
//     return 0;
// }

// 2
//  #include <iostream>
// int main() {
//     int* data = new int[3]{10, 20, 30};
//     for (int i = 0; i < 3; ++i) {
//         std::cout << data[i] << '\n';
//     }
//     delete[] data;
//     data =nullptr;
//     return 0;
// }

// 3
// int main() {
//     int* p = new int{10};
//     delete p;
//     p = new int{20};
//     std::cout << *p << '\n';
//     delete p;
//     p = nullptr;
//     if (p != nullptr) {
//         std::cout << *p << '\n';}
//         return 0;
//     }

// 4
// int main() {
//     int* data = new int[3];
//     int mode{};
//     if (!(std::cin >> mode) || mode != 1){
//         delete[] data;
//         return 1;
//     }
//     data[0] = 10;
//     data[1] = 20;
//     data[2] = 30;
//     std::cout << data[2] << '\n';
//     delete[] data;
//     data = nullptr;
//     return 0;
// }

// 5
// int main() {
//     int* owner = new int{8};
//     int* alias = owner;
//     int* extra = new int{5};

//     std::cout << *extra << '\n';
//     delete extra;
//     extra = nullptr;
//     std::cout << *alias << '\n';

//     alias = nullptr;
//     delete owner;
//     owner = nullptr;
//     return 0;
// }