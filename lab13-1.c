#include <stdio.h>
#include <stdlib.h>

void printDigitsRecursive(int n);

void clear_buffer() {
    while (getchar() != '\n');
}

int main() {
    int choice;

    while (1) {
        printf("\n--- Меню ---\n");
        printf("1. Ввести число та вивести цифри у зворотному порядку\n");
        printf("0. Вихід\n");
        printf("Ваш вибір: ");

        if (scanf("%d", &choice) != 1) {
            printf("Помилка: введіть число!\n");
            clear_buffer();
            continue;
        }

        if (choice == 0) break;
        if (choice != 1) continue;

        int n;
        printf("Введіть натуральне число n: ");
        while (scanf("%d", &n) != 1 || n < 0) {
            printf("Будь ласка, введіть додатне ціле число: ");
            clear_buffer();
        }

        printf("Цифри числа %d у зворотному порядку:\n", n);
        if (n == 0) printf("0");
        else printDigitsRecursive(n);
        printf("\n");
    }

    return 0;
}
void printDigitsRecursive(int n) {
    printf("%d\t", n % 10);

    if (n > 9) {
        printDigitsRecursive(n / 10);
    }
}