#include <stdio.h>
enum Color
{
    RED = 1,
    GREEN,
    BLUE,
    YELLOW,
    BLACK,
    WHITE
};
int main()
{
    int choice;
    printf("Select Color (1:RED, 2:GREEN, 3:BLUE, 4:YELLOW, 5:BLACK, 6:WHITE): ");
    scanf("%d", &choice);
    switch ((enum Color)choice)
    {
    case RED:
        printf("Hex Code: #FF0000\n");
        break;
    case GREEN:
        printf("Hex Code: #00FF00\n");
        break;
    case BLUE:
        printf("Hex Code: #0000FF\n");
        break;
    case YELLOW:
        printf("Hex Code: #FFFF00\n");
        break;
    case BLACK:
        printf("Hex Code: #000000\n");
        break;
    case WHITE:
        printf("Hex Code: #FFFFFF\n");
        break;
    default:
        printf("Invalid color selection\n");
    }
    return 0;
}
