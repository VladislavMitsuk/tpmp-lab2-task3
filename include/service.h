#ifndef SERVICE_H
#define SERVICE_H

#include "worker.h"

int count_retired(WORKER *arr, int size);
void sort_by_gender(WORKER *arr, int size);
void sort_alphabetically(WORKER *arr, int size);
WORKER find_youngest(WORKER *arr, int size);
void count_by_gender(WORKER *arr, int size, int *male, int *female);

#endif
