#ifndef WORKER_H
#define WORKER_H

typedef struct {
    char last_name[50];
    char first_name[50];
    char middle_name[50];
    char position[50];

    int birth_day;
    int birth_month;
    int birth_year;

    char gender;

    int hire_day;
    int hire_month;
    int hire_year;

} WORKER;

#endif
