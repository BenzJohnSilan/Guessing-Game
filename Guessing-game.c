#include <stdio.h>
#include <stdlib.h>
/* 
* Group 13
* Program: Jack en poy
*/
int main()
{
	int numberToGuess, guess, choice;
	char buffer[100];

	while (1)
	{
		printf("=============================================================\n");
		printf("|::::::::::::::::: GROUP 13 GUESSING GAME! :::::::::::::::::|\n");
		printf("=============================================================\n");
		printf(" Enter the number you want others to guess \n (between 1 and 100): ");

		if (scanf("%d", &numberToGuess) != 1)
		{
			system("clear");
			printf("=============================================================\n");

			printf("\n\t   o Invalid input! Please enter a number.\n\n");
			scanf("%s", buffer);
			continue;
		}
		else if (numberToGuess < 1 || numberToGuess > 100)
		{
			system("clear");
			printf("=============================================================\n");
			printf("\n\t  o Please input number between 1 to 100!\n\n");
			continue;
		}
		else if (getchar() != '\n')
		{
			system("clear");
			printf("=============================================================\n");
			printf("\n       o Invalid input! Please enter a single number.\n\n");
			while (getchar() != '\n');
			continue;
		}
		else
		{
			break;
		}
	}
	
	// main game
	do
	{	
		
		int attempts = 0;
		
		system("clear");	
		printf("=============================================================\n");
		printf("|::::::::::::::: Welcome to the Guessing Game! :::::::::::::|\n");
		printf("=============================================================\n");
		printf("|                                                           |\n");
		printf("| You have 5 attempts to guess the correct number. Can you  |\n");
		printf("| guess it?                                                 |\n");
		printf("|                                                           |\n");
		printf("| Hint: Between 1 to 100                                    |\n");
		printf("|                                                           |\n");
		printf("=============================================================\n");
		printf("| --------:::::::::::::: Let's Play! ::::::::::::::-------- |\n");

		// Determine the guess
		do
		{
			printf("\n| [Attempt %d]:						    |\n", attempts + 1);
			printf("  Enter your guess: ");

			if (scanf("%d", &guess) != 1 || getchar() != '\n')
			{
				printf("| Invalid input! Please enter a single number.              |\n");
				while (getchar() != '\n')
					;
				continue;
			}
			else if (guess < 1 || guess > 100)
			{
				printf("| Please input number between 1 to 100!			    |\n");
				continue;
			}
			else if (guess < numberToGuess)
			{
				printf("| Your guess number is too low! Try again.		    |\n");
			}
			else if (guess > numberToGuess)
			{
				printf("| Your number is too high! Try again.		            |\n");
			}

			else
			{
				printf("-------------------------------------------------------------\n");
				printf("|::::::::::::::::::::::Congratulations!:::::::::::::::::::::|\n");
				printf("-------------------------------------------------------------\n");
				printf("|         You've guessed the number in %d attempts!          |", attempts + 1);
				printf("\n-------------------------------------------------------------\n");
				break;
			}
			attempts++;
			
		} while (attempts < 5);

		if (attempts >= 5)// Max of attempts
		{
			printf("-------------------------------------------------------------\n");
			printf("|::::::::::::::::::::::: TRY AGAIN! ::::::::::::::::::::::::|\n");
			printf("-------------------------------------------------------------\n");
			printf("|            Sorry, you've run out of attempts.	            |");
			printf("\n-------------------------------------------------------------\n");
		}
		
		// User's choice
		printf("Recommend:\n Press 1 if the correct number is not yet guessed\n Press 2 if the number already guessed\n");
		printf("\nChoose your next action:\n");
		printf("0 - Exit\n");
		printf("1 - Play again with the same number\n");
		printf("2 - Start a new game with a different number\n");
		printf("Enter your choice: ");

		while (scanf("%d", &choice) != 1 || (choice < 0 || choice > 2))
		{
			printf("Invalid input! Please enter 0, 1, or 2: ");
			while (getchar() != '\n');
		}
		
		// Determine the choice
		switch (choice)
		{
		case 0:
			printf("\n=============================================================\n");
			printf("|:::::::::::::::::::Thank you for playing!::::::::::::::::::|\n");
			printf("=============================================================\n");
			return 0;
		case 1:
			attempts = 0;
			break;
		case 2:
			system("clear");
			while (1)
			{
				printf("=============================================================\n");
				printf(" Enter the number you want others to guess \n (between 1 and 100): ");

				if (scanf("%d", &numberToGuess) != 1)
				{
					system("clear");
					printf("=============================================================\n");

					printf("\n\t   o Invalid input! Please enter a number.\n\n");
					scanf("%s", buffer);
					continue;
				}
				else if (numberToGuess < 1 || numberToGuess > 100)
				{
					system("clear");
					printf("=============================================================\n");
					printf("\n\t  o Please input number between 1 to 100!\n\n");
					continue;
				}
				else if (getchar() != '\n')
				{
					system("clear");
					printf("=============================================================\n");
					printf("\n       o Invalid input! Please enter a single number.\n\n");
					while (getchar() != '\n');
					continue;
				}
				else
				{
					break;
				}
			}
		}
	} while (1);

	return 0;
}

