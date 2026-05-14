#include <stdio.h>
#include <stdlib.h>

long long combinations(int n, int k) {
    if (k == 0 || k == n) {
        return 1;
    }
    if (k > n) {
        return 0;
    }
    return combinations(n - 1, k - 1) + combinations(n - 1, k);
}

void clear_buffer() {
    while (getchar() != '\n');
}

int main() {
    int choice;

    while (1) {
        printf("\n--- Меню ---\n");
        printf("1. Обчислити кількість способів вибрати 6 карт\n");
        printf("0. Вихід\n");
        printf("Ваш вибір: ");

        if (scanf("%d", &choice) != 1) {
            printf("Помилка: введіть число!\n");
            clear_buffer();
            continue;
        }

        if (choice == 0) break;
        if (choice != 1) continue;

        int m = 13; 

        long long case1 = combinations(4, 1) * combinations(m, 3) * 
                         combinations(m, 1) * combinations(m, 1) * combinations(m, 1);

        long long case2 = combinations(4, 2) * combinations(m, 2) * combinations(m, 2) * 
                         combinations(m, 1) * combinations(m, 1);

        long long total = case1 + case2;

        printf("\nРезультат обчислення:\n");
        printf("----------------------------------------------------\n");
        printf("Кількість способів (3+1+1+1): %lld\n", case1);
        printf("Кількість способів (2+2+1+1): %lld\n", case2);
        printf("Загальна кількість способів:  %lld\n", total);
        printf("----------------------------------------------------\n");
        printf("Примітка: розрахунок базується на виборі 6 карт із 52 за умови наявності всіх мастей.\n");
    }

    return 0;
}