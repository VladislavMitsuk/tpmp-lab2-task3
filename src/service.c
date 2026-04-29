#include <string.h>
#include "service.h"

#define CURRENT_YEAR 2025

int calculate_age(WORKER w) {
    return CURRENT_YEAR - w.birth_year;
}

int count_retired(WORKER *arr, int size) {
    int count = 0;

    for (int i = 0; i < size; i++) {
        int age = calculate_age(arr[i]);

        if ((arr[i].gender == 'M' && age > 65) ||
            (arr[i].gender == 'F' && age > 60)) {
            count++;
        }
    }
    return count;
}

void sort_by_gender(WORKER *arr, int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (arr[j].gender > arr[j + 1].gender) {
                WORKER tmp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = tmp;
            }
        }
    }
}

void sort_alphabetically(WORKER *arr, int size) {
    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {
            if (strcmp(arr[j].last_name, arr[j + 1].last_name) > 0) {
                WORKER tmp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = tmp;
            }
        }
    }
}

WORKER find_youngest(WORKER *arr, int size) {
    WORKER youngest = arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i].birth_year > youngest.birth_year) {
            youngest = arr[i];
        }
    }
    return youngest;
}

void count_by_gender(WORKER *arr, int size, int *male, int *female) {
    *male = 0;
    *female = 0;

    for (int i = 0; i < size; i++) {
        if (arr[i].gender == 'M') (*male)++;
        else if (arr[i].gender == 'F') (*female)++;
    }
}
