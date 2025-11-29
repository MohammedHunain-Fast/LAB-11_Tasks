#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int roll_number;
    int marks[3];
    float percentage;
    char grade;
};

void calculate_grade(struct Student *s) {
    s->percentage = (s->marks[0] + s->marks[1] + s->marks[2]) / 3.0;
    if (s->percentage >= 90) s->grade = 'A';
    else if (s->percentage >= 80) s->grade = 'A';
    else if (s->percentage >= 70) s->grade = 'B';
    else if (s->percentage >= 60) s->grade = 'B';
    else if (s->percentage >= 50) s->grade = 'C';
    else s->grade = 'F';
}

int main() {
    int n = 2;
    struct Student students[n];
    for (int i = 0; i < n; i++) {
        printf("Enter details for student %d:\n", i + 1);
        printf("Name: ");
        scanf("%s", students[i].name);
        printf("Roll Number: ");
        scanf("%d", &students[i].roll_number);
        printf("Marks in 3 subjects: ");
        scanf("%d %d %d", &students[i].marks[0], &students[i].marks[1], &students[i].marks[2]);
        calculate_grade(&students[i]);
    }

    printf("\nStudent Records:\n");
    for (int i = 0; i < n; i++) {
        printf("Name: %s, Roll Number: %d, Percentage: %.2f, Grade: %c\n",
               students[i].name, students[i].roll_number, students[i].percentage, students[i].grade);
    }

    return 0;
}
