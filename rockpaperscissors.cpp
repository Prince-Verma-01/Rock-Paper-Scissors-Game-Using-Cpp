#include <iostream>

char getUserChoice();
char getComputerChoice();
void showChoice(char choice);
void showWinner(char player, char computer);

int main()
{
    std::cout << "*******************ROCK PAPER SCISSORS GAME******************";
    char player;
    char computer;
    player = getUserChoice();
    std::cout << "\nYour Choice is : ";
    showChoice(player);
    computer = getComputerChoice();
    std::cout << "\nComputer's Choice is :";
    showChoice(computer);
    showWinner(player, computer);

    return 0;
}

char getUserChoice(){
    char userChoice;
    do {
        std::cout << "Choose One of the following\n";
        std::cout << "Enter Your Choice:\n";
        std::cout << "'r' For Rock \n";
        std::cout << "'p' For Paper \n";
        std::cout << "'s' For Scissors \n";
        std::cin >> userChoice;    
    }while (userChoice != 'r' && userChoice != 'p' && userChoice != 's');
    
    return userChoice;
};

char getComputerChoice(){
    srand(time(NULL));
    int num = rand() % 3 + 1;
    switch(num){
        case 1 : return 'r';
                 break;
        case 2 : return 'p';
                 break;
        case 3 : return 's';
                 break;
    }
};

void showChoice(char choice){
    switch (choice){
        case 'r' : std::cout <<"Rock";
                   break;
        case 'p' : std::cout <<"Paper";
                   break;
        case 's' : std::cout <<"Scissors";
                   break;    
    }
    
    
    
};

void showWinner(char player, char computer){
    if(player == computer){
        std::cout << "\nIt's a Draw";
    } else if (player == 'r' && computer == 's'){
        std::cout << "\nYou Won!\n :)";
    } else if (player == 'p' && computer == 'r'){
        std::cout << "\nYou Won!\n :)";
    } else if (player == 's' && computer == 'p'){
        std::cout << "\nYou Won!\n :)";
    } else {
        std::cout << "\nComputer Wins! \n:( ";
    }
    
};