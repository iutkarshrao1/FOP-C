#include <stdio.h>
struct Student {
    char name[50];
    int roll;
};
void display(struct Student s) {
    printf("\nStudent Name: %s\n", s.name);
    printf("Student Roll: %d\n", s.roll);
}
int main() {
    struct Student s1;
    printf("Enter name and roll number: ");
    scanf("%49s %d", s1.name, &s1.roll);
    display(s1);
    return 0;
}

