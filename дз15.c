#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>


#define ROWS 25  // 25 рядов
#define COLS 36  // 36 мест в ряду

int main() {
    setlocale(LC_CTYPE, "RUS");

    // Объявляем двумерный массив (зал)
    int hall[ROWS][COLS];
    int i, j;
    int sold_tickets_row_12 = 0;

    // Инициализация генератора случайных чисел
    srand(time(NULL));

    // Заполнение массива случайными значениями (0 или 1)
    // 1 - билет продан, 0 - свободно
    for (i = 0; i < ROWS; i++) {
        for (j = 0; j < COLS; j++) {
            hall[i][j] = rand() % 2;
        }
    }

    // (Опционально) Вывод массива на экран. 
    // Сделано для наглядности, чтобы вы видели, что происходит.
    // Чтобы не засорять консоль, вывод можно закомментировать.
    /*
    printf("Схема зала (1 - продан, 0 - свободно):\n");
    for (i = 0; i < ROWS; i++) {
        printf("Ряд %2d: ", i + 1);
        for (j = 0; j < COLS; j++) {
            printf("%d ", hall[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    */

    // Решение основной задачи:
    // В C индексы начинаются с 0. 
    // Поэтому 1-й ряд - это индекс 0, а 12-й ряд - это индекс 11.
    int target_row_index = 11;

    for (j = 0; j < COLS; j++) {
        if (hall[target_row_index][j] == 1) {
            sold_tickets_row_12++;
        }
    }

    // Вывод результата
    printf("--- Результат ---\n");
    printf("Количество проданных билетов в 12-м ряду: %d из %d\n", sold_tickets_row_12, COLS);

    return 0;
}