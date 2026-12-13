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
int continueGame (void){

    int number;
    printf("Do you want to play again?\n");
    printf("1.Yes!\n");
    printf("2.No\n");
    do
    {
        printf("Please Enter 1 or 2:");
        number = getInt();
    }while (number != 1 && number != 2 );
    if (number == 1)
    {
        printf("You want to play again!\n\n");
    }
    else
    {
        printf("\nWe hope you enjoyed the game.\n");
    }
    return number;
}

int main (void)
{
    time_t t = time(NULL);
    srand(t);
    int randomNumber;
    int guessCounter = 0;
    int userNumber;
    int status = 1;
    printf("Hello Gamer!You have to guess a number from 1 to 100. 1 and 100 are also included.\n");
    randomNumber = rand()% 100 + 1;
    do
    {
        printf("Enter your guess:");
        userNumber = getInt();
        if (userNumber != randomNumber)
        {
            if (userNumber > randomNumber)
            {
                printf("Too High!\n");
            }
            else if (userNumber < randomNumber)
            {
                printf("Too Low!\n");
            }
            guessCounter += 1;

        }
        else
        {
            printf("Congratulations! You successfully guessed the number.\n");
            guessCounter += 1;
            printf("You managed to guess it in %d attempts.\n\n", guessCounter);
            status = continueGame ();
            guessCounter = 0;
            randomNumber = rand()% 100 + 1;
        }


        }while (status == 1);


    return 0;
}

