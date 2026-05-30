#include <stdio.h>

int grades[5];
int count = 1;

float calculateAverage(int grades[]) {
    int sum = 0;

    for (int i = 0; i < 5; i++) {
        sum += grades[i];
    }

    return (float)sum / 5;
}

int findHighestGrade(int grades[]) {
    int max = grades[0];

    for (int i = 1; i < 5; i++) {
        if (grades[i] > max) {
            max = grades[i];
        }
    }

    return max;
}

int findLowestGrade(int grades[]) {
    int min = grades[0];

    for (int i = 1; i < 5; i++) {
        if (grades[i] < min) {
            min = grades[i];
        }
    }

    return min;
}

int main() {

    while (count <= 5) {
        printf("Enter grade %d: ", count);
        scanf("%d", &grades[count - 1]);
        count++;
    }

    float average = calculateAverage(grades);
    int highest = findHighestGrade(grades);
    int lowest = findLowestGrade(grades);

    printf("Average grade: %.2f\n", average);
    printf("Highest grade: %d\n", highest);
    printf("Lowest grade: %d\n", lowest);

    return 0;
}