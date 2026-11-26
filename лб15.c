#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

#define MAX_ROWS 50
#define MAX_COLS 50

int main() {
    setlocale(LC_CTYPE, "RUS");

    int n, m;
    int a[MAX_ROWS][MAX_COLS];
    int i, j;

    // Ввод размерности
    printf("Введите количество строк (n): ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > MAX_ROWS) {
        printf("Некорректное количество строк. Максимум %d.\n", MAX_ROWS);
        return 1;
    }

    printf("Введите количество столбцов (m): ");
    if (scanf("%d", &m) != 1 || m <= 0 || m > MAX_COLS) {
        printf("Некорректное количество столбцов. Максимум %d.\n", MAX_COLS);
        return 1;
    }

    // 1. Заполнение массива (Вариант 1: сумма индексов)
    printf("\n--- Заполнение массива ---\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < m; j++) {
            a[i][j] = i + j; // Задание 1, п.1, вариант 1
        }
    }

    // 2. Вывод на экран в виде таблицы
    printf("\n--- Матрица %dx%d ---\n", n, m);
    // Вывод индексов столбцов для наглядности
    printf("    ");
    for (j = 0; j < m; j++) {
        printf("%4d ", j);
    }
    printf("\n");

    for (i = 0; i < n; i++) {
        printf("%3d ", i); // Вывод индекса строки
        for (j = 0; j < m; j++) {
            printf("%4d ", a[i][j]);
        }
        printf("\n");
    }

    // 3. Вывод отдельных элементов
    printf("\n--- Отдельные элементы ---\n");
    printf("1) Правый верхний угол [0][%d]: %d\n", m - 1, a[0][m - 1]);
    printf("2) Левый нижний угол [%d][0]: %d\n", n - 1, a[n - 1][0]);
    printf("3) Правый нижний угол [%d][%d]: %d\n", n - 1, m - 1, a[n - 1][m - 1]);
    printf("4) Левый верхний угол [0][0]: %d\n", a[0][0]);

    if (n >= 2) {
        printf("5) Во второй строке [1][0]: %d\n", a[1][0]);
    }
    else {
        printf("5) Во второй строке: строк нет (n < 2)\n");
    }

    if (m >= 2) {
        printf("6) В предпоследнем столбце [0][%d]: %d\n", m - 2, a[0][m - 2]);
    }
    else {
        printf("6) В предпоследнем столбце: столбцов нет (m < 2)\n");
    }

    // 4. Поиск элементов
    printf("\n--- Поиск элементов ---\n");

    // а) Минимальный в заданной строке
    int row_to_search;
    printf("Введите номер строки для поиска минимума (от 0 до %d): ", n - 1);
    scanf("%d", &row_to_search);
    if (row_to_search >= 0 && row_to_search < n) {
        int min_val = a[row_to_search][0];
        for (j = 1; j < m; j++) {
            if (a[row_to_search][j] < min_val) {
                min_val = a[row_to_search][j];
            }
        }
        printf("Минимальный элемент в строке %d: %d\n", row_to_search, min_val);
    }
    else {
        printf("Некорректный номер строки.\n");
    }

    // б) Максимальный в указанном столбце
    int col_to_search;
    printf("Введите номер столбца для поиска максимума (от 0 до %d): ", m - 1);
    scanf("%d", &col_to_search);
    if (col_to_search >= 0 && col_to_search < m) {
        int max_val = a[0][col_to_search];
        for (i = 1; i < n; i++) {
            if (a[i][col_to_search] > max_val) {
                max_val = a[i][col_to_search];
            }
        }
        printf("Максимальный элемент в столбце %d: %d\n", col_to_search, max_val);
    }
    else {
        printf("Некорректный номер столбца.\n");
    }

    // в) Заданное значение на диагонали
    int target_val, found = 0;
    printf("Введите значение для поиска на главной диагонали: ");
    scanf("%d", &target_val);

    printf("Элементы на главной диагонали: ");
    for (i = 0; i < n && i < m; i++) {
        printf("%d ", a[i][i]);
        if (a[i][i] == target_val) {
            found = 1;
        }
    }
    printf("\n");
    if (found) {
        printf("Значение %d НАЙДЕНО на диагонали.\n", target_val);
    }
    else {
        printf("Значение %d НЕ НАЙДЕНО на диагонали.\n", target_val);
    }

    return 0;
}