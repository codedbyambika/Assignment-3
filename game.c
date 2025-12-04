#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    int player,computer;
    srand(time(0));                                // Seed for random numbers
    printf("----- Rock Paper Scissors -----\n");
    printf("1. Rock\n2. Paper\n3. Scissors\n");    //show choices
    printf("Enter your choice: ");
    scanf("%d", &player);                          
    if(player < 1 || player > 3) {
        printf("Invalid choice! Please enter 1, 2 or 3\n");
        return 0;
    }
    computer = (rand() % 3) + 1;                   // 1 to 3
    printf("You chose: ");
    if(player == 1) printf("Rock\n");
    else if(player == 2) printf("Paper\n");
    else printf("Scissors\n");
    printf("Computer chose: ");
    if(computer == 1) printf("Rock\n");
    else if(computer == 2) printf("Paper\n");
    else printf("Scissors\n");
    if(player == computer) {
        printf("Result: It's a Draw!\n");
    }
    else if((player == 1 && computer == 3) || (player == 2 && computer == 1) || (player == 3 && computer == 2)){
        printf("Result: You Win!\n");
    }
    else{
        printf("Result: You Lose!\n");
    }
    return 0;
}