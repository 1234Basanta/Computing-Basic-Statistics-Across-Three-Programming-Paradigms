#include <stdio.h>
#include <stdlib.h>

int compare_ints(const void *a, const void *b) {
    int x = *(const int *)a;
    int y = *(const int *)b;
    return (x > y) - (x < y);
}

double calculate_mean(const int arr[], int n) {
    long long sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }
    return (double)sum / n;
}

double calculate_median(const int arr[], int n) {
    int *copy = (int *)malloc((size_t)n * sizeof(int));
    if (copy == NULL) {
        fprintf(stderr, "Memory allocation failed.\n");
        exit(1);
    }

    for (int i = 0; i < n; i++) {
        copy[i] = arr[i];
    }

    qsort(copy, (size_t)n, sizeof(int), compare_ints);

    double median;
    if (n % 2 == 1) {
        median = copy[n / 2];
    } else {
        median = (copy[(n / 2) - 1] + copy[n / 2]) / 2.0;
    }

    free(copy);
    return median;
}

void calculate_mode(const int arr[], int n) {
    int *copy = (int *)malloc((size_t)n * sizeof(int));
    if (copy == NULL) {
        fprintf(stderr, "Memory allocation failed.\n");
        exit(1);
    }

    for (int i = 0; i < n; i++) {
        copy[i] = arr[i];
    }

    qsort(copy, (size_t)n, sizeof(int), compare_ints);

    int max_count = 1;
    int current_count = 1;

    for (int i = 1; i < n; i++) {
        if (copy[i] == copy[i - 1]) {
            current_count++;
        } else {
            if (current_count > max_count) {
                max_count = current_count;
            }
            current_count = 1;
        }
    }
    if (current_count > max_count) {
        max_count = current_count;
    }

    if (max_count == 1) {
        printf("Mode: No mode (all values appear once)\n");
        free(copy);
        return;
    }

    printf("Mode: ");
    current_count = 1;
    int first_printed = 0;

    for (int i = 1; i <= n; i++) {
        if (i < n && copy[i] == copy[i - 1]) {
            current_count++;
        } else {
            if (current_count == max_count) {
                if (first_printed) {
                    printf(", ");
                }
                printf("%d", copy[i - 1]);
                first_printed = 1;
            }
            current_count = 1;
        }
    }

    printf("\n");
    free(copy);
}

int main(void) {
    int numbers[] = {4, 2, 2, 8, 3, 3, 3, 10};
    int n = (int)(sizeof(numbers) / sizeof(numbers[0]));

    printf("Input data: ");
    for (int i = 0; i < n; i++) {
        printf("%d", numbers[i]);
        if (i < n - 1) {
            printf(", ");
        }
    }
    printf("\n");

    printf("Mean: %.2f\n", calculate_mean(numbers, n));
    printf("Median: %.2f\n", calculate_median(numbers, n));
    calculate_mode(numbers, n);

    return 0;
}
