#include <stdio.h>

struct Student {
    char name[50];
    int roll;
};

int main() {
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Student students[n];

    for(int i=0; i<n; i++) {
        printf("Enter name of student %d: ", i+1);
        getchar(); // clear newline from buffer
        fgets(students[i].name, sizeof(students[i].name), stdin);
        printf("Enter roll number: ");
        scanf("%d", &students[i].roll);
    }

    printf("\nStudent List:\n");
    for(int i=0; i<n; i++) {
        printf("Name: %sRoll No: %d\n", students[i].name, students[i].roll);
    }

    return 0;
}

