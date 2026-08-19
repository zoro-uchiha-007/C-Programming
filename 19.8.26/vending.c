#include <stdio.h>
int main() {
    char menu;
    int choice;
    scanf(" %c", &menu);
    scanf("%d", &choice);
    printf("Welcome to CCD!\n");
    switch(menu) {
        case 'c':
            switch(choice) {
                case 1: printf("Enjoy your Espresso Coffee!\n"); break;
                case 2: printf("Enjoy your Cappuccino Coffee!\n"); break;
                case 3: printf("Enjoy your Latte Coffee!\n"); break;
                default: printf("INVALID INPUT\n");
            }
            break;
        case 't':
            switch(choice) {
                case 1: printf("Enjoy your Plain Tea!\n"); break;
                case 2: printf("Enjoy your Assam Tea!\n"); break;
                case 3: printf("Enjoy your Ginger Tea!\n"); break;
                case 4: printf("Enjoy your Cardamom Tea!\n"); break;
                case 5: printf("Enjoy your Masala Tea!\n"); break;
                case 6: printf("Enjoy your Lemon Tea!\n"); break;
                case 7: printf("Enjoy your Green Tea!\n"); break;
                case 8: printf("Enjoy your Organic Darjeeling Tea!\n"); break;
                default: printf("INVALID INPUT\n");
            }
            break;
        case 's':
            switch(choice) {
                case 1: printf("Enjoy your Hot and Sour Soup!\n"); break;
                case 2: printf("Enjoy your Veg Corn Soup!\n"); break;
                case 3: printf("Enjoy your Tomato Soup!\n"); break;
                case 4: printf("Enjoy your Spicy Tomato Soup!\n"); break;
                default: printf("INVALID INPUT\n");
            }
            break;
        case 'b':
            switch(choice) {
                case 1: printf("Enjoy your Hot Chocolate Drink!\n"); break;
                case 2: printf("Enjoy your Badam Drink!\n"); break;
                case 3: printf("Enjoy your Badam-Pista Drink!\n"); break;
                default: printf("INVALID INPUT\n");
            }
            break;
        default:
            printf("INVALID INPUT\n");
    }
    return 0;
}