#include <stdio.h>

#define NUM 10

int main(void)
{
    int data[NUM];
    int sum = 0;
    double average;

    scanf("%d", &data[0]);
    sum += data[0];

    for (int i = 1; i < NUM; i++) {
        scanf(",%d", &data[i]);
        sum += data[i];
    }

    average = (double)sum / NUM;

    printf("%.2f\n", average);

    return 0;
}
