#include <stdio.h>
#include "io.h"

void input_workers(WORKER *arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("\nWorker %d:\n", i + 1);

        printf("Last name: ");
        scanf("%s", arr[i].last_name);

        printf("First name: ");
        scanf("%s", arr[i].first_name);

        printf("Middle name: ");
        scanf("%s", arr[i].middle_name);

        printf("Position: ");
        scanf("%s", arr[i].position);

        printf("Birth date (d m y): ");
        scanf("%d %d %d", &arr[i].birth_day,
                          &arr[i].birth_month,
                          &arr[i].birth_year);

        printf("Gender (M/F): ");
        scanf(" %c", &arr[i].gender);

        printf("Hire date (d m y): ");
        scanf("%d %d %d", &arr[i].hire_day,
                          &arr[i].hire_month,
                          &arr[i].hire_year);
    }
}

void print_worker(WORKER w) {
    printf("%s %s %s | %s | %02d.%02d.%d | %c\n",
        w.last_name, w.first_name, w.middle_name,
        w.position,
        w.birth_day, w.birth_month, w.birth_year,
        w.gender);
}

void print_workers(WORKER *arr, int size) {
    for (int i = 0; i < size; i++) {
        print_worker(arr[i]);
    }
}
