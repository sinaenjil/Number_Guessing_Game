#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int getInt(void)
{
    int number;
    int result;
    int ch;
    while (1)
    {
        result = scanf("%d", &number);

        if (result == 1)
        {
            while ((ch = getchar()) != '\n' && ch != EOF)
            {
                ;
            }
            return number;
        }

        if (result == EOF)
        {
            return 0;
        }

        printf("Invalid input. Please Enter number:");
        while ((ch = getchar()) != '\n' && ch != EOF)
        {
            ;
        }
    }
}

int main()
{
    int endGame = 1; //All time "0" is End and "1" is Continue.
    int menuchoice;//User choice in menu
    int helpPagechoice;
    printf ("Welcome to Number Guessing Game!We hope you enjoy the game.\n\n");

    while (endGame != 0)
    {
        printf("\n# Game Menu #\n\n");
        printf("1. Select Game Mode\n");
        printf("2. Help\n");
        printf("3. Exit Game\n");
        do
        {
            printf("Enter correct option:");
            menuchoice= getInt();
        }while (menuchoice >3 || menuchoice<1);

        while (menuchoice == 1)
        {
            int modechoice;
            printf("\nChoose your game mode. If you don't know what each mode is, please refer to the help.\n");
            printf("\n# Game Modes #\n\n");
            printf("1. Easy\n");
            printf("2. Hard\n");
            do
            {
                printf("Choose one of the two:");
                modechoice = getInt();
            }while (modechoice <1 || modechoice > 2);
            while (modechoice == 1)
            {
                int userguess;
                int randomnumber;
                int counter = 0;
                time_t t = time(NULL);
                srand (t);
                randomnumber = rand()%100 + 1;
                printf("\n## Lets Play Easy Mode (Range :1-100 & Without limitations)\n\n");
                while (userguess != randomnumber)
                {
                    printf("Enter your guess:");
                    userguess = getInt();

                    if (userguess > randomnumber)
                    {
                        printf("High!\n");
                        counter += 1;
                    }
                    else if (userguess < randomnumber)
                    {
                        printf("Low!\n");
                        counter += 1;
                    }
                    else
                    {
                        printf("Congratulations! You successfully guessed the number.\n");
                        counter += 1;
                        printf("You managed to guess it in %d attempts.\n\n", counter);
                    }
                }
                int gamepagechoice;
                printf("What is the next step?\n");
                printf("1.Play again in this mode\n");
                printf("2.Back to Game Modes menu\n");
                printf("3.Exit Game\n");
                do
                {
                    printf("\nChoose one of the three:");
                    gamepagechoice = getInt();
                }while (gamepagechoice < 1 || gamepagechoice > 3);
                if  (gamepagechoice == 1)
                {
                    modechoice = 1;
                }
                else if (gamepagechoice == 2)
                {
                    modechoice = 0;
                }
                else
                {
                    menuchoice = 0;
                    modechoice = 0;
                    endGame = 0;
                }
            }
            while (modechoice == 2)
            {
                int userguess;
                int randomnumber;
                int counter = 0;
                time_t t = time(NULL);
                srand (t);
                randomnumber = rand()%250 + 1;
                printf("\n## Lets Play Hard Mode (Range :1-200 & Without limitations)\n\n");
                while (userguess != randomnumber)
                {
                    printf("Enter your guess:");
                    userguess = getInt();

                    if (userguess > randomnumber)
                    {
                        printf("High!\n");
                        counter += 1;
                    }
                    else if (userguess < randomnumber)
                    {
                        printf("Low!\n");
                        counter += 1;
                    }
                    else
                    {
                        printf("Congratulations! You successfully guessed the number.\n");
                        counter += 1;
                        printf("You managed to guess it in %d attempts.\n\n", counter);
                    }
                }
                int gamepagechoice;
                printf("What is the next step?\n");
                printf("1.Play again in this mode\n");
                printf("2.Back to Game Modes menu\n");
                printf("3.Exit Game\n");
                do
                {
                    printf("\nChoose one of the three:");
                    gamepagechoice = getInt();
                }while (gamepagechoice < 1 || gamepagechoice > 3);
                if  (gamepagechoice == 1)
                {
                    modechoice = 2;
                }
                else if (gamepagechoice == 2)
                {
                    modechoice = 0;
                }
                else
                {
                    menuchoice = 0;
                    modechoice = 0;
                    endGame = 0;
                }
            }
        }
        if (menuchoice == 2)
        {
            printf("\nA game in which the player attempts to guess a number randomly generated by the system in the fewest possible attempts!\n");
            printf("\nGuide of Hints:\n");
            printf("\"High!\": This means that your number is greater than the system's number.\n");
            printf("\"Low!\": This means that your number is lower than the system's number.\n");
            printf("\nGuide of Modes:\n");
            printf("1.Easy: The random number is between 1 and 100. Note that 1 and 100 are included.\nThere is no limit on the number of guesses!\n");
            printf("2.Hard: The random number is between 1 and 250. Note that 1 and 250 are included.\nA limit on the number of attempts may be imposed in the future.\n\n");
            printf("\nWhat is the next step?\n");
            printf("1. Back to menu\n");
            printf("2. Exit Game");
            do
            {
                printf("\nChoose one of the two:");
                helpPagechoice = getInt();
            } while (helpPagechoice < 1 || helpPagechoice > 2);
            if (helpPagechoice == 1)
            {
                printf("Back to menu!\n\n");
            }
            else
            {
                endGame = 0;
            }

        }
        else if (menuchoice == 3)
        {
            endGame = 0;
        }
    }
    printf("\nThank you for choosing our game.\n");
    getchar();
    return 0;
}
