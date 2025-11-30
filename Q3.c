#include <stdio.h>
#include <string.h>

struct Employee {
    int employeeId;
    char employeeName[50];
    char employeeDepartment[20];
    char employeeDesignation[20];
    float employeeSalary;
    int joiningYear;
    char phoneNumber[20];
    char emailAddress[50];
    int yearsOfExperience;
};

struct Employee employeeList[100];
int totalEmployees = 0;

void addEmployee() {
    struct Employee temp;

    printf("Enter employee ID: ");
    scanf("%d", &temp.employeeId);

    printf("Enter employee name: ");
    scanf("%s", temp.employeeName);

    printf("Enter department: ");
    scanf("%s", temp.employeeDepartment);

    printf("Enter designation: ");
    scanf("%s", temp.employeeDesignation);

    printf("Enter salary: ");
    scanf("%f", &temp.employeeSalary);

    printf("Enter joining year: ");
    scanf("%d", &temp.joiningYear);

    printf("Enter phone number: ");
    scanf("%s", temp.phoneNumber);

    printf("Enter email: ");
    scanf("%s", temp.emailAddress);

    temp.yearsOfExperience = 2025 - temp.joiningYear;

    employeeList[totalEmployees++] = temp;
}

void viewEmployees() {
    int i;
    for (i = 0; i < totalEmployees; i++) {
        printf("%d %s %s %s %.2f %d %s %s %d years\n",
        employeeList[i].employeeId,
        employeeList[i].employeeName,
        employeeList[i].employeeDepartment,
        employeeList[i].employeeDesignation,
        employeeList[i].employeeSalary,
        employeeList[i].joiningYear,
        employeeList[i].phoneNumber,
        employeeList[i].emailAddress,
        employeeList[i].yearsOfExperience);
    }
}

void departmentSalaryStats() {
    char dept[20];
    float sum = 0;
    int count = 0;
    int i;

    printf("Enter department: ");
    scanf("%s", dept);

    for (i = 0; i < totalEmployees; i++) {
        if (strcmp(employeeList[i].employeeDepartment, dept) == 0) {
            sum += employeeList[i].employeeSalary;
            count++;
        }
    }

    if (count > 0)
        printf("Average salary = %.2f\n", sum / count);
}

void giveAppraisal() {
    int id;
    float rate;
    int i;

    printf("Enter employee ID: ");
    scanf("%d", &id);

    printf("Enter increment %% (5-15): ");
    scanf("%f", &rate);

    for (i = 0; i < totalEmployees; i++) {
        if (employeeList[i].employeeId == id) {
            employeeList[i].employeeSalary += employeeList[i].employeeSalary * (rate / 100.0);
        }
    }
}

void searchEmployee() {
    char dept[20];
    int i;

    printf("Enter department: ");
    scanf("%s", dept);

    for (i = 0; i < totalEmployees; i++) {
        if (strcmp(employeeList[i].employeeDepartment, dept) == 0)
            printf("%s %s %.2f\n",
            employeeList[i].employeeName,
            employeeList[i].employeeDesignation,
            employeeList[i].employeeSalary);
    }
}

void promotionEligible() {
    int i;
    for (i = 0; i < totalEmployees; i++) {
        if (employeeList[i].yearsOfExperience >= 3)
            printf("%s is eligible for promotion\n", employeeList[i].employeeName);
    }
}

int main() {
    int choice;

    while (1) {
        printf("\n1 Add Employee\n2 Show Employees\n3 Salary Stats\n4 Appraisal\n5 Search\n6 Promotion\n7 Exit\nEnter choice: ");
        scanf("%d", &choice);

        if (choice == 1) addEmployee();
        else if (choice == 2) viewEmployees();
        else if (choice == 3) departmentSalaryStats();
        else if (choice == 4) giveAppraisal();
        else if (choice == 5) searchEmployee();
        else if (choice == 6) promotionEligible();
        else break;
    }
}

