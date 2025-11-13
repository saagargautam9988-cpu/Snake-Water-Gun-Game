#include <stdio.h>
#include <string.h>
#include <time.h>
#include <stdlib.h>

int main()
{
    /*
       snake == 0
       water == 1
       gun == 2
    */
    srand(time(0));
    int playar, computer;
    printf("\t\tWELCOME TO SNAKE WATER GUN GAME\n");
    printf("A) Play\nB) Exit\n");
    printf("Enter your choice:");
    char choice;
    int a, A, b, B;
    scanf("%c", &choice);
    switch (choice)
    {
    case 'B':
    case 'b':
        printf("Thanks for playing!\n");
        break;

    default:
        printf("Invalid choice!\n");
        return 0;

    case 'A':
    case 'a':
        printf("Enter 0 for Snake, 1 for Water, 2 for Gun: ");
        scanf("%d", &playar);
        computer = (rand() % 3);
        printf("\n");
        if (playar == computer)
        {
            printf("You chose: %d\nComputer chose: %d\nIt's a tie!\n", playar, computer);
        }
        else if ((playar == 0 && computer == 1) || (playar == 1 && computer == 2) || (playar == 2 && computer == 0))
        {
            printf("You chose: %d\nComputer chose: %d\nYou win!\n", playar, computer);
        }
        else if ((computer == 0 && playar == 1) || (computer == 1 && playar == 2) || (computer == 2 && playar == 0))
        {
            printf("You chose: %d\nComputer chose: %d\nComputer wins!\n", playar, computer);
        }
        else
        {
            printf("Invalid input! Please enter 0, 1, or 2.\n");
        }
        
    }



    return 0;
}