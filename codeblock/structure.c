#include <stdio.h>
#include <string.h>

struct student {
    int rollNo;
    char name[50];
    char address[100];
    char mobileNo[15];
};

void inputStudents(struct student students[], int n) {
    for (int i = 0; i < n; i++) {
        printf("\nEnter details for student %d:\n", i + 1);

        printf("Roll No: ");
        scanf("%d", &students[i].rollNo);
        getchar(); // To consume the newline left by scanf

        printf("Name: ");
        fgets(students[i].name, 50, stdin);
        students[i].name[strcspn(students[i].name, "\n")] = '\0';

        printf("Address: ");
        fgets(students[i].address, 100, stdin);
        students[i].address[strcspn(students[i].address, "\n")] = '\0';

        printf("Mobile No: ");
        fgets(students[i].mobileNo, 15, stdin);
        students[i].mobileNo[strcspn(students[i].mobileNo, "\n")] = '\0';
    }
}

void printStudents(struct student students[], int n) {
    printf("\nStudent Details:\n");
    printf("-------------------------------------------------\n");
    printf("Roll No      \tName\t\tAddress\t\tMobile No\n");
    printf("-------------------------------------------------\n");

    for (int i = 0; i < n; i++) {
        printf("%d\t%s\t\t%s\t\t%s\n", students[i].rollNo, students[i].name, students[i].address, students[i].mobileNo);
    }
    printf("-------------------------------------------------\n");
}

int main() {
    const int TOTAL_STUDENTS = 2;
    struct student students[TOTAL_STUDENTS];
    inputStudents(students, TOTAL_STUDENTS);
    printStudents(students, TOTAL_STUDENTS);
    return 0;
}

