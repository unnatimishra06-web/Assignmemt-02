#include <stdio.h>
#include <conio.h>
#include <windows.h>
#include <stdlib.h>
#include <time.h>
int main(){
char choice;
do{
    srand(time(0));
        int x = 1;              // player position (0-2)
        int step = 0;           // obstacle movement
        int obstaclePos = rand() % 3;
        int score = 0;        
        while (1)
        { // ---- INPUT ----
            if (_kbhit())
            {
                char ch = getch();

                if (ch == 75 && x > 0)   // LEFT arrow
                    x--;

                if (ch == 77 && x < 2)   // RIGHT arrow
                    x++;
            }
            system("cls");
			printf("!! WELCOME TO THE GAME !!\n   Let's Begin !!\n\n'");
            printf("+---+---+---+\n");
			for (int i = 0; i < 10; i++){
			   if (i == step){
			                if (obstaclePos == 0)
                        printf("| * |   |   |\n");   
                    else if (obstaclePos == 1)
                        printf("|   | * |   |\n");
                    else
                        printf("|   |   | * |\n");}
               else{
			    printf("|   |   |   |\n");}}
          // ---- PLAYER ----
            if (x == 0)
                printf("| :)|   |   |\n");   
            else if (x == 1)
                printf("|   | :)|   |\n");
            else
                printf("|   |   | :)|\n");
                printf("+---+---+---+\n");
                 printf("SCORE: %d\n", score);

            // ---- COLLISION  ----
            if (step == 10 && x == obstaclePos)
            {        
                system("cls");
                printf("\n  GAME OVER!\n");
                printf("  FINAL SCORE: %d\n\n", score);
                break;
            }

            Sleep(120);
            step++;

            // ---- RESET ----
            if (step > 10)
            {
                step = 0;
                obstaclePos = rand() % 3;
                score++;  
            }
        }
		printf("To Restart Press R and to Q Quit press Q:");
        choice = getch();

    } while (choice == 'r' || choice == 'R');
     
      

    return 0;
}
