#include <stdio.h>
#include <string.h>

int main() {
    char name1[100], name2[100];

    printf("Enter name of customer 1: ");
    scanf("%s", name1);

    printf("Enter name of customer 2: ");
    scanf("%s", name2);

    // ตรวจสอบว่าชื่อเหมือนกันหรือไม่
    if (strcmp(name1, name2) == 0) {
        printf("Both of your names are the same, which is %s.\n", name1);
        printf("The length of the name is %d characters.\n", (int)strlen(name1));
    } else {
        printf("Customer 1: %s (%d characters)\n", name1, (int)strlen(name1));
        printf("Customer 2: %s (%d characters)\n", name2, (int)strlen(name2));
    }

    return 0;
}


