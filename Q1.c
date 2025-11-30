#include <stdio.h>
#include <string.h>

struct Student {
    char studentName[50];
    int rollNumber;
    int subject1;
    int subject2;
    int subject3;
    float percentage;
    char grade[3];
};

struct Student studentList[100];
int totalStudents = 0;

void assignGrade(struct Student *x) {
    if (x->percentage >= 90) strcpy(x->grade, "A+");
    else if (x->percentage >= 80) strcpy(x->grade, "A");
    else if (x->percentage >= 70) strcpy(x->grade, "B+");
    else if (x->percentage >= 60) strcpy(x->grade, "B");
    else if (x->percentage >= 50) strcpy(x->grade, "C");
    else strcpy(x->grade, "F");
}

void addStudentRecord() {
    struct Student temp;
    int valid = 0;

    printf("Enter student name: ");
    scanf("%s", temp.studentName);

    printf("Enter roll number: ");
    scanf("%d", &temp.rollNumber);

    while (!valid) {
        printf("Enter marks in 3 subjects: ");
        scanf("%d %d %d", &temp.subject1, &temp.subject2, &temp.subject3);
        if (temp.subject1>=0 && temp.subject1<=100 &&
            temp.subject2>=0 && temp.subject2<=100 &&
            temp.subject3>=0 && temp.subject3<=100)
            valid = 1;
    }

    temp.percentage = (temp.subject1 + temp.subject2 + temp.subject3) / 3.0;
    assignGrade(&temp);

    studentList[totalStudents++] = temp;
}

void viewAllStudents() {
    int i;
    for (i = 0; i < totalStudents; i++) {
        printf("%s %d %.2f %s\n",
        studentList[i].studentName,
        studentList[i].rollNumber,
        studentList[i].percentage,
        studentList[i].grade);
    }
}

void searchByGrade() {
    char wantedGrade[3];
    int i;

    printf("Enter grade to search: ");
    scanf("%s", wantedGrade);

    for (i = 0; i < totalStudents; i++) {
        if (strcmp(studentList[i].grade, wantedGrade) == 0)
            printf("%s %d %.2f\n",
            studentList[i].studentName,
            studentList[i].rollNumber,
            studentList[i].percentage);
    }
}

void classAverageReport() {
    float sum = 0, avg;
    int i;

    for (i = 0; i < totalStudents; i++)
        sum += studentList[i].percentage;

    avg = sum / totalStudents;

    printf("Class average = %.2f\n", avg);
    printf("Above average:\n");

    for (i = 0; i < totalStudents; i++)
        if (studentList[i].percentage > avg)
            printf("%s\n", studentList[i].studentName);

    printf("Below average:\n");

    for (i = 0; i < totalStudents; i++)
        if (studentList[i].percentage < avg)
            printf("%s\n", studentList[i].studentName);
}

void rankStudents() {
    int i, j;
    struct Student temp;

    for (i = 0; i < totalStudents - 1; i++) {
        for (j = i + 1; j < totalStudents; j++) {
            if (studentList[j].percentage > studentList[i].percentage) {
                temp = studentList[i];
                studentList[i] = studentList[j];
                studentList[j] = temp;
            }
        }
    }

    for (i = 0; i < totalStudents; i++)
        printf("%d. %s %.2f\n", i+1, studentList[i].studentName, studentList[i].percentage);
}

int main() {
    int choice;

    while (1) {
        printf("\n1 Add Student\n2 Show Students\n3 Search By Grade\n4 Class Average\n5 Rank Students\n6 Exit\nEnter choice: ");
        scanf("%d", &choice);

        if (choice == 1) addStudentRecord();
        else if (choice == 2) viewAllStudents();
        else if (choice == 3) searchByGrade();
        else if (choice == 4) classAverageReport();
        else if (choice == 5) rankStudents();
        else break;
    }
}

