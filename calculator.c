#include <stdio.h>

int a, b; 

void sum() {
    printf("Enter 1st number: ");
    scanf("%d", &a);
    printf("Enter 2nd number: ");
    scanf("%d", &b);
    printf("Result: %d\n", a + b); 
}

void sub() {
    printf("Enter 1st number: ");
    scanf("%d", &a);
    printf("Enter 2nd number: ");
    scanf("%d", &b);
    printf("Result: %d\n", a - b);
}

void multiply() {
    printf("Enter 1st number: ");
    scanf("%d", &a);
    printf("Enter 2nd number: ");
    scanf("%d", &b);
    printf("Result: %d\n", a * b);
}

void Division() {
    printf("Enter 1st number: ");
    scanf("%d", &a);
    printf("Enter 2nd number: ");
    scanf("%d", &b);
    if (b != 0)
        printf("Result: %d\n", a / b);
    else
        printf("Error: Division by zero!\n");
}

void Modulus() {
    printf("Enter 1st number: ");
    scanf("%d", &a);
    printf("Enter 2nd number: ");
    scanf("%d", &b);
    if (b != 0)
        printf("Result: %d\n", a % b);
    else
        printf("Error: Cannot find modulus by zero!\n");
}

int main() {
    int choice;
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
         sum();
         break;
        case 2:
         sub();
        break;
        case 3: 
         multiply(); 
        break;
        case 4: 
         Division();
        break;
        case 5: 
         Modulus();
        break;
        default: printf("Error: Invalid choice.\n"); break;
    }

    return 0;
}