#include <stdio.h>
#include "worker.h"
#include "service.h"
#include "io.h"

#define SIZE 10

int main() {
    WORKER workers[SIZE];

    input_workers(workers, SIZE);

    printf("\nAll workers:\n");
    print_workers(workers, SIZE);

    printf("\nRetired: %d\n", count_retired(workers, SIZE));

    sort_by_gender(workers, SIZE);
    printf("\nSorted by gender:\n");
    print_workers(workers, SIZE);

    sort_alphabetically(workers, SIZE);
    printf("\nSorted alphabetically:\n");
    print_workers(workers, SIZE);

    WORKER y = find_youngest(workers, SIZE);
    printf("\nYoungest worker:\n");
    print_worker(y);

    int male, female;
    count_by_gender(workers, SIZE, &male, &female);
    printf("\nMale: %d, Female: %d\n", male, female);

    return 0;
}
