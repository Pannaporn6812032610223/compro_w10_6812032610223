#include <stdio.h>

int main() {
    int num_students = 3;
    int num_subjects = 3;
    char *subjects[] = {"Math", "Physics", "Chemistry"};
    float scores[3][3];  // [นักศึกษา][วิชา]
    float avg[3] = {0};  // ค่าเฉลี่ยแต่ละวิชา

    // ===== รับค่าคะแนน =====
    for (int i = 0; i < num_students; i++) {
        printf("Enter scores for Student %d:\n", i + 1);
        for (int j = 0; j < num_subjects; j++) {
            printf("%s: ", subjects[j]);
            scanf("%f", &scores[i][j]);
        }
    }

    // ===== แสดงตารางคะแนน =====
    printf("\nScore Table:\n");
    printf("Student    Math    Physics    Chemistry\n");
    for (int i = 0; i < num_students; i++) {
        printf("%-8d", i + 1);
        for (int j = 0; j < num_subjects; j++) {
            printf("%8.2f", scores[i][j]);
        }
        printf("\n");
    }

    // ===== คำนวณค่าเฉลี่ยแต่ละวิชา =====
    printf("\nAverage per subject:\n");
    for (int j = 0; j < num_subjects; j++) {
        float sum = 0;
        for (int i = 0; i < num_students; i++) {
            sum += scores[i][j];
        }
        avg[j] = sum / num_students;
        printf("%s: %.2f\n", subjects[j], avg[j]);
    }

    return 0;
}


