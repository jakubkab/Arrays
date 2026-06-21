#include <iostream>

#define SIZE 10

int main() {
    printf("Arrays\n");
    int numbers[SIZE] = {1, 2, 3, 40, -5, 6, 7, 8, 9, 10};
    int numbers2[SIZE] = {1, 2, 3, 40, -5, 6, 7, 8, 9, 10};

    for (int i = 0; i < SIZE; i++) {
        printf("numbers[%d] = %d\n", i, *(numbers + i));
    }

    int max;
    int *ptrmax = &max;
    *ptrmax = *numbers;
    for (int i = 0; i < SIZE; i++) {
        if (*(numbers + i) > *ptrmax) {
            *ptrmax = *(numbers + i);
        }
    }
    printf("max = %d\n", *ptrmax);

    int min;
    int *ptrmin = &min;
    *ptrmin = *numbers;
    for (int i = 0; i < SIZE; i++) {
        if (*(numbers + i) < *ptrmin) {
            *ptrmin = *(numbers + i);
        }
    }
    printf("min = %d\n", *ptrmin);

    int sum;
    int *ptrsum = &sum;
    *ptrsum = 0;
    for (int i = 0; i < SIZE; i++) {
        *ptrsum += *(numbers + i);
    }

    float average;
    float *ptraverage = &average;
    *ptraverage = (float) sum / SIZE;
    printf("average = %.2f\n", *ptraverage);

    int first, second;
    int *ptrfirst = &first;
    int *ptrsecond = &second;
    for (int j = 0; j < SIZE; j++) {
        for (int i = 0; i < SIZE - 1; i++) {
            if (*(numbers2 + i) < *(numbers2 + i + 1)) {
                *ptrfirst = *(numbers2 + i);
                *ptrsecond = *(numbers2 + i + 1);
                *(numbers2 + i) = *ptrsecond;
                *(numbers2 + i + 1) = *ptrfirst;
            }
        }
    }

    for (int i = 0; i < SIZE; i++) {
        printf("numbers2[%d] = %d\n", i, *(numbers2 + i));
    }

    if (SIZE % 2 == 0) {
        printf("mediana = %.2f\n", (float) (numbers2[SIZE / 2] + numbers2[SIZE / 2 - 1]) / 2);
    } else {
        printf("mediana = %.2f\n", (float) numbers2[(SIZE + 1) / 2]);
    }

    return 0;
}