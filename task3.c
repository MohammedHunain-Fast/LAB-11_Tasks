#include <stdio.h>
#include <string.h>
#include <time.h>

struct Employee {
    int id;
    char name[50];
    char department[50];
    char designation[50];
    double salary;
    char joining_date[11];
    char phone_number[15];
    char email[50];
};

int calculate_experience(const char *joining_date) {
    time_t t = time(NULL);
    struct tm *tm = localtime(&t);
    int current_year = tm->tm_year + 1900;
    int joining_year;
    sscanf(joining_date, "%*d-%*d-%d", &joining_year);
    return current_year - joining_year;
}

int main() {
    struct Employee emp;
    emp.id = 1;
    strcpy(emp.name, "Jane Doe");
    strcpy(emp.department, "IT");
    strcpy(emp.designation, "Senior");
    emp.salary = 80000;
    strcpy(emp.joining_date, "2020-01-15");
    strcpy(emp.phone_number, "123-456-7890");
    strcpy(emp.email, "jane.doe@example.com");

    printf("Employee ID: %d\n", emp.id);
    printf("Name: %s\n", emp.name);
    printf("Department: %s\n", emp.department);
    printf("Designation: %s\n", emp.designation);
    printf("Salary: %.2f\n", emp.salary);
    printf("Joining Date: %s\n", emp.joining_date);
    printf("Phone Number: %s\n", emp.phone_number);
    printf("Email: %s\n", emp.email);
    printf("Years of Experience: %d\n", calculate_experience(emp.joining_date));

    return 0;
}
