#include <stdio.h>
struct Employee {
    char name[50];
    int id;
    float salary;
};
int main() {
    struct Employee emp[2];
    int i;
    for (i = 0; i < 2; i++) {
        printf("Enter name, ID and salary of employee %d: ", i + 1);
        scanf("%49s %d %f", emp[i].name, &emp[i].id, &emp[i].salary);
    }
    printf("\nEmployee Records:\n");
    for (i = 0; i < 2; i++)
        printf("Name: %s, ID: %d, Salary: %.2f\n",
               emp[i].name, emp[i].id, emp[i].salary);
    return 0;
}

