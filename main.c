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
int main (void)
{
    time_t t = time(NULL);
    srand(t);
    int randomNumber = rand()% 100 + 1;
    int guessCounter = 0;
    int userNumber;
    int status = 1;
    printf("Hello Gamer!You have to guess a number from 1 to 100. 1 and 100 are also included.\n");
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
        }
        else
        {
            printf("Congratulations! You successfully guessed the number.\n");
            status += 1;
        }
        guessCounter += 1;
        }while (status == 1);
        printf("You managed to guess it in %d attempts.\n", guessCounter);
    return 0;
}

