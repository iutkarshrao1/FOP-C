#include <stdio.h>
struct Student {
    int id;
    char name[50];
    float marks[5];
};
void displayStudent(struct Student s) {
    int i;
    float total = 0, percentage;
    for (i = 0; i < 5; i++)
        total += s.marks[i];
    percentage = total / 5;
    printf("\nID: %d\nName: %s\nPercentage: %.2f%%\n",
           s.id, s.name, percentage);
}
int main() {
    struct Student s1;
    int i;
    printf("Enter student ID and name: ");
    scanf("%d %49s", &s1.id, s1.name);
    printf("Enter marks of five subjects (out of 100): ");
    for (i = 0; i < 5; i++)
        scanf("%f", &s1.marks[i]);
    displayStudent(s1);
    return 0;
}

