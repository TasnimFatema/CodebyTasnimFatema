
#include <stdio.h>

int main(void)
{
    int numbers[] = {4, 5, 2, 9, 1};
    int size = sizeof(numbers) / sizeof(numbers[0]);

    int sum = 0;
    int min = *numbers;
    int max = *numbers;

    for (int *p = numbers; p < numbers + size; p++) {
        sum += *p;

        if (*p < min) {
            min = *p;
        }

        if (*p > max) {
            max = *p;
        }
    }

    float average = (float)sum / size;

    printf("Sum = %d\n", sum);
    printf("Minimum = %d\n", min);
    printf("Maximum = %d\n", max);
    printf("Average = %.2f\n", average);

    return 0;
}

