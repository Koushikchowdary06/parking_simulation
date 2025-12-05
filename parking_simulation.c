#include <stdio.h>
#include <stdlib.h>

#define MAX 5   

int stack[MAX];     
int top = -1;        

int tempStack[MAX];  
int tempTop = -1;

void push(int car) {
    if (top == MAX - 1) {
        printf("Parking is FULL! Car %d cannot be parked.\n", car);
        return;
    }
    stack[++top] = car;
    printf("Car %d parked successfully.\n", car);
}

void pop() {
    if (top == -1) {
        printf("Parking is EMPTY!\n");
        return;
    }
    printf("Car %d exited the parking.\n", stack[top--]);
}

void removeCar(int car) {
    if (top == -1) {
        printf("No cars in parking.\n");
        return;
    }

    int found = 0;

 
    while (top != -1) {
        if (stack[top] == car) {
            pop();
            found = 1;
            break;
        } else {
            tempStack[++tempTop] = stack[top--];
            printf("Temporarily moving car %d out.\n", tempStack[tempTop]);
        }
    }

 
    while (tempTop != -1) {
        push(tempStack[tempTop--]);
    }

    if (!found)
        printf("Car %d not found in parking.\n", car);
}

void display() {
    if (top == -1) {
        printf("Parking is EMPTY.\n");
        return;
    }

    printf("Cars currently parked:\n");
    for (int i = top; i >= 0; i--)
        printf("%d ", stack[i]);
    printf("\n");
}

int main() {
    int choice, car;

    while (1) {
        printf("\n====== PARKING LOT SIMULATION ======\n");
        printf("1. Park a Car\n");
        printf("2. Exit a Car\n");
        printf("3. Display Parking\n");
        printf("4. Exit Program\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter Car Number: ");
                scanf("%d", &car);
                push(car);
                break;

            case 2:
                printf("Enter Car Number to Exit: ");
                scanf("%d", &car);
                removeCar(car);
                break;

            case 3:
                display();
                break;

            case 4:
                printf("Exiting Simulation...\n");
                exit(0);

            default:
                printf("Invalid choice! Try again.\n");
        }
    }
    return 0;
}