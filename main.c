#include <stdio.h>

int main() {
    char choice;   // can hold digits or 'x'

    do {
        printf("\nChoose Day of the week");
        printf("\nMon-1\nTue-2\nWed-3\nThurs-4\nFri-5\nSat-6\nSun-7\n");
        printf("Enter day number (1-7) or X to exit: ");

        scanf(" %c", &choice);  // read one character

        switch (choice) {
            case '1':
                printf("Computer Organisation (Sco-104) and Discrete Math\n");
                break;
            case '2':
                printf("Electronics (Sco-106) and Mathematical Foundations\n");
                break;
            case '3':
                printf("Programming, Electronics, Computer Fundamentals and UCU 110\n");
                break;
            case '4':
                printf("Programming and Computer Fundamentals\n");
                break;
            case '5':
                printf("Mathematical Fundamentals and UCU 110\n");
                break;
            case '6':
            case '7':
                printf("No lessons on weekends\n");
                break;
            case 'x':
            case 'X':
                printf("Exiting program...\n");
                return 0;   // terminate main
            default:
                printf("Invalid choice, please enter 1–7 or X\n");
        }

    } while (1);  // infinite loop, only ends when 'X' is chosen

    return 0;
}








