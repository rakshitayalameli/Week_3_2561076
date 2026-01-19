#include <stdio.h>
#include <string.h>

struct Student {
    int roll;
    char name[50];
    int marks[5];
    int total;
    float avg;
};

int main() {
    struct Student s[10];
    int i, j;

    // Input for 10 students
    printf("Enter details for 10 students:\n\n");
    for (i = 0; i < 10; i++) {
        printf("Student %d:\n", i + 1);
        printf("Enter Roll No: ");
        scanf("%d", &s[i].roll);

        printf("Enter Name: ");
        scanf("%s", s[i].name);

        s[i].total = 0;

        for (j = 0; j < 5; j++) {
            printf("Enter marks for Subject %d: ", j + 1);
            scanf("%d", &s[i].marks[j]);
            s[i].total += s[i].marks[j];
        }

        s[i].avg = s[i].total / 5.0;
        printf("\n");
    }

    // Display Result System
    printf("\n==================== RESULT SYSTEM ====================\n");
    printf("Roll\tName\t\tSub1 Sub2 Sub3 Sub4 Sub5\tTotal\tAverage\n");

    for (i = 0; i < 10; i++) {
        printf("%d\t%-10s\t", s[i].roll, s[i].name);
        for (j = 0; j < 5; j++) {
            printf("%d ", s[i].marks[j]);
        }
        printf("\t%d\t%.2f\n", s[i].total, s[i].avg);
    }

    // Find top 3 students by average
    struct Student temp;
    for (i = 0; i < 10 - 1; i++) {
        for (j = i + 1; j < 10; j++) {
            if (s[j].avg > s[i].avg) {
                temp = s[i];
                s[i] = s[j];
                s[j] = temp;
            }
        }
    }

    printf("\n==================== TOP 3 STUDENTS ====================\n");
    for (i = 0; i < 3; i++) {
        printf("Rank %d: %s (Average = %.2f)\n", i + 1, s[i].name, s[i].avg);
    }

    // Highest marks in each subject
    printf("\n============== HIGHEST MARKS IN EACH SUBJECT ==============\n");

    for (j = 0; j < 5; j++) {
        int max = s[0].marks[j];
        int index = 0;

        for (i = 1; i < 10; i++) {
            if (s[i].marks[j] > max) {
                max = s[i].marks[j];
                index = i;
            }
        }

        printf("Subject %d: %s scored %d\n", j + 1, s[index].name, max);
    }

    return 0;
}