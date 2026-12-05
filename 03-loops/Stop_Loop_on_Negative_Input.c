#include <stdio.h>

int main() {
    int num, count = 0;
    long sum = 0;

    printf("Enter positive numbers (enter a negative number to stop):\n");

    while (1) {
        scanf("%d", &num);

        if (num < 0) {
            break;
        }

        sum += num;
        count++;
    }

    printf("Valid numbers entered: %d\n", count);
    printf("Sum of valid numbers : %ld\n", sum);
    if (count > 0) {
        printf("Average              : %.2f\n", (double)sum / count);
    }

    return 0;
}