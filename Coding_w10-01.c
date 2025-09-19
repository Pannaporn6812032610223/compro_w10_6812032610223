#include <stdio.h>

int main() {
    int num_students;
    int score, total = 0;
    float average;

    printf("Enter number of students: ");
    scanf("%d", &num_students);

    printf("Enter %d student scores (one per line):\n", num_students);
    for(int i = 1; i <= num_students; i++) {
        printf("Score %d: ", i);
        scanf("%d", &score);
        total += score;
    }

    average = (float)total / num_students;

    printf("\nNumber of students = %d\n", num_students);
    printf("Average score = %.2f\n", average);

    return 0;
}
