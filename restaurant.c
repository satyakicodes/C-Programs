#include <stdio.h>

int main()
{
    char choice;
    int catb, catp;

    printf("Enter your choice: 'B' for Burger, 'P' for Pizza: ");
    scanf(" %c", &choice);

    switch(choice)
    {
        case 'B':
            printf("\n<BURGER>\n");
            printf("============\n");
            printf("1 for Cheese Burger\n");
            printf("2 for Hamburger\n");
            printf("Enter your category: ");
            scanf("%d", &catb);

            switch(catb)
            {
                case 1:
                    printf("-- CHEESE BURGER\n");
                    break;

                case 2:
                    printf("-- HAMBURGER\n");
                    break;

                default:
                    printf("PLEASE SELECT FROM THE AVAILABLE CHOICE\n");
            }
            break;

        case 'P':
            printf("\n<PIZZA>\n");
            printf("============\n");
            printf("3 for Paneer-Tikka Pizza\n");
            printf("4 for Cheese Burst Pizza\n");
            printf("Enter your category: ");
            scanf("%d", &catp);

            switch(catp)
            {
                case 3:
                    printf("-- PANEER-TIKKA PIZZA\n");
                    break;

                case 4:
                    printf("-- CHEESE BURST PIZZA\n");
                    break;

                default:
                    printf("PLEASE SELECT FROM THE AVAILABLE CHOICE\n");
            }
            break;

        default:
            printf("SORRY, SELECTED ITEM IS CURRENTLY UNAVAILABLE\n");
    }

    return 0;
}