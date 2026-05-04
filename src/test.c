
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "worker.h"
#include "service.h"

void fill_test_data(WORKER *w)
{
    strcpy(w[0].last_name, "Ivanov");
    w[0].birth_year = 1950;
    w[0].gender = 'M';

    strcpy(w[1].last_name, "Petrov");
    w[1].birth_year = 1980;
    w[1].gender = 'M';

    strcpy(w[2].last_name, "Sidorova");
    w[2].birth_year = 1960;
    w[2].gender = 'F';

    strcpy(w[3].last_name, "Kuznetsova");
    w[3].birth_year = 1995;
    w[3].gender = 'F';

    strcpy(w[4].last_name, "Smirnov");
    w[4].birth_year = 1940;
    w[4].gender = 'M';

    strcpy(w[5].last_name, "Volkova");
    w[5].birth_year = 2000;
    w[5].gender = 'F';

    strcpy(w[6].last_name, "Popov");
    w[6].birth_year = 1975;
    w[6].gender = 'M';

    strcpy(w[7].last_name, "Lebedeva");
    w[7].birth_year = 1955;
    w[7].gender = 'F';

    strcpy(w[8].last_name, "Morozov");
    w[8].birth_year = 1990;
    w[8].gender = 'M';

    strcpy(w[9].last_name, "Fedorova");
    w[9].birth_year = 1985;
    w[9].gender = 'F';
}

int fails = 0;

void check_int(const char *name, int actual, int expected)
{
    if (actual == expected)
    {
        printf("[OK] %s\n", name);
    }
    else
    {
        printf("[FAIL] %s: expected %d, got %d\n", name, expected, actual);
        fails++;
    }
}

void check_str(const char *name, const char *actual, const char *expected)
{
    if (strcmp(actual, expected) == 0)
    {
        printf("[OK] %s\n", name);
    }
    else
    {
        printf("[FAIL] %s: expected %s, got %s\n", name, expected, actual);
        fails++;
    }
}

int main()
{
    WORKER w[10];
    fill_test_data(w);

    int retired = count_retired(w, 10);
    check_int("Retired count", retired, 4);

    WORKER y = find_youngest(w, 10);
    check_str("Youngest", y.last_name, "Volkova");

    int m, f;
    count_by_gender(w, 10, &m, &f);
    check_int("Male count", m, 5);
    check_int("Female count", f, 5);

    if (fails == 0)
    {
        printf("\nALL TESTS PASSED\n");
        return 0;
    }
    else
    {
        printf("\nTESTS FAILED: %d\n", fails);
        return 1;
    }
}