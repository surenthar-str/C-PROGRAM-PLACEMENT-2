#include <stdio.h>

int main()
{
    char menu;
    int choice;

    scanf(" %c", &menu);
    scanf("%d", &choice);

    printf("Welcome to CCD!\n");

    switch(menu)
    {
        case 'c':
        case 'C':
            switch(choice)
            {
                case 1:
                    printf("Enjoy your Espresso Coffee!");
                    break;
                case 2:
                    printf("Enjoy your Cappuccino Coffee!");
                    break;
                case 3:
                    printf("Enjoy your Latte Coffee!");
                    break;
                default:
                    printf("INVALID INPUT");
            }
            break;

        case 't':
        case 'T':
            switch(choice)
            {
                case 1:
                    printf("Enjoy your Plain Tea!");
                    break;
                case 2:
                    printf("Enjoy your Assam Tea!");
                    break;
                case 3:
                    printf("Enjoy your Ginger Tea!");
                    break;
                case 4:
                    printf("Enjoy your Cardamom Tea!");
                    break;
                case 5:
                    printf("Enjoy your Masala Tea!");
                    break;
                case 6:
                    printf("Enjoy your Lemon Tea!");
                    break;
                case 7:
                    printf("Enjoy your Green Tea!");
                    break;
                case 8:
                    printf("Enjoy your Organic Darjeeling Tea!");
                    break;
                default:
                    printf("INVALID INPUT");
            }
            break;

        case 's':
        case 'S':
            switch(choice)
            {
                case 1:
                    printf("Enjoy your Hot and Sour Soup!");
                    break;
                case 2:
                    printf("Enjoy your Veg Corn Soup!");
                    break;
                case 3:
                    printf("Enjoy your Tomato Soup!");
                    break;
                case 4:
                    printf("Enjoy your Spicy Tomato Soup!");
                    break;
                default:
                    printf("INVALID INPUT");
            }
            break;

        case 'b':
        case 'B':
            switch(choice)
            {
                case 1:
                    printf("Enjoy your Hot Chocolate Drink!");
                    break;
                case 2:
                    printf("Enjoy your Badam Drink!");
                    break;
                case 3:
                    printf("Enjoy your Badam-Pista Drink!");
                    break;
                default:
                    printf("INVALID INPUT");
            }
            break;

        default:
            printf("INVALID INPUT");
    }

    return 0;
}
