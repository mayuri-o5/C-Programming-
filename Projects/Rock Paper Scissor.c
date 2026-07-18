#include<stdio.h>
int main()
{
    int user;
    printf("ROCK PAPER SCISSOR GAME\n");
    printf("1.Rock 2.Paper 3.Scissor\n");
    printf("Enter your choice: ");
    scanf("%d",&user);
    printf("User = ");
    if(user == 1){
        printf("Rock\n");
    }
    else if(user == 2){
        printf("Paper\n");
    }
    else{
        printf("Scissor\n");
    }

    srand(time(0));
    int computer = (rand() % 3 + 1);

    printf("Computer = ");
    if(computer == 1){
        printf("Rock\n");
    }else if(computer == 2){
        printf("Paper\n");
    }
    else{
        printf("Scissor\n");
    }
    if(user == computer){
        printf("Draw!\n");
    }
    else if((user == 1 && computer == 3) || (user == 2 && computer == 1) || (user == 3 && computer == 2)){
        printf("You win!\n");
    }
    else if(user >= 1 && user >=3){
        printf("Computer Wins!\n");
    }
    return 0;
}