#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main(void){
        srand(time(NULL));
	char player, ch; int random = 0, ccount = 0, pcount = 0;
	printf("Rock Paper Scissor Game: \n");
	printf("Press 'S' or 's' to start: \n"); 
	
	/*Team Members:
	Rojith, Abhijit, Reuben, Sharon, Peteren, and Abhinav*/
	
	do{     
	        
                while ((ch = getchar()) != '\n' && ch != EOF); 
		
		printf("-----------------------------\n");
		printf("Choices:\n1. Rock\n2. Scissors\n3. Paper\n");
		printf("Enter your choice: "); scanf("%c", &player);
		switch (player){
		        case '1': printf("Player plays rock!\n"); break;
		        case '2': printf("Player plays scissors!\n"); break;
		        case '3': printf("Player plays paper!\n"); break;
		}
		random = (rand()%3) + 1;
		switch (random){
		        case 1: printf("Computer plays rock!\n"); break;
		        case 2: printf("Computer plays scissors!\n"); break;
		        case 3: printf("Computer plays paper!\n"); break;
		}
		switch (player){
			case '1':
				if (random == 1){ printf("Tie!\n");}
				else if (random == 2){ printf("You win!\n"); pcount++;}
				else if (random == 3){ printf("You lose!\n"); ccount++;}
				break;
			case '2':
	                        if (random == 1){ printf("You lose!\n"); ccount++;}
				else if (random == 2){ printf("Tie!\n");}
				else if (random == 3){ printf("You win!\n"); pcount++;}
				break;		        
	      		case '3':
	      		        if (random == 1){ printf("You win!\n"); pcount++;}
				else if (random == 2){ printf("You lose!\n"); ccount++;}
				else if (random == 3){ printf("Tie!\n");}
				break;
	                default: printf("Invalid Entry, Please try again!\n");
	        }
	        while ((ch = getchar()) != '\n' && ch != EOF); 
	        printf("Do you want to continue (y/n): "); scanf(" %c", &ch);
	  }while (ch == 'y' || ch == 'Y');
	  printf("-----------------------------\n");
          printf("Scores: \nPlayer's scores: %d\nComputer's scores: %d\n", pcount, ccount);
          if (pcount > ccount) printf("You win!\n");
          else if (pcount < ccount) printf("You lost!\n");
          else if (pcount == ccount) printf("Tie!\n");
          printf("-----------------------------\n");
	  return 0;
}
