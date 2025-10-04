#include<iostream>
#include<vector>
#include <algorithm> 

void introduction(char board[]){

std::cout << "Hello! welcome to tik-tac-toe!\n";
std::cout << "The game rules are simple, each player takes turns placing either an x or o.\n until there is three in a row or the board is filled.\n";

}

void draw(char board[]) {

    std::cout << "     |     |      \n";

    std::cout << "  " << board[0] << "  |  " << board[1] << "  |  " << board[2] << "\n";

    std::cout << "_____|_____|_____ \n";
    std::cout << "     |     |      \n";

    std::cout << "  " << board[3] << "  |  " << board[4] << "  |  " << board[5] << "\n";

    std::cout << "_____|_____|_____ \n";
    std::cout << "     |     |      \n";

    std::cout << "  " << board[6] << "  |  " << board[7] << "  |  " << board[8] << "\n";
    std::cout << "     |     |      \n";

    std::cout << "\n";
}

int set_Position(char board[]){
  bool validTurn = false;
  int playerChoice;
  while (validTurn == false){
    std::cin >> playerChoice;
    if (playerChoice >= 1 and playerChoice <= 9){
      if(board[playerChoice-1] == '_'){
      std::cout << "That is a valid move!\n";
      validTurn = true;
      }
      else{
        std::cout << "That is not a valid move!";
      }
    }
    else{
      std::cout << "That is not a valid move!";
    }

  }

return playerChoice;
}
char* update_board(char* board, int playerChoice,char turn){
if(turn == 'X'){

board[playerChoice-1] = 'X';


}
if(turn == 'O'){

board[playerChoice-1] = 'O';

}

return board;

}

bool is_Winner(char board[]){
//top row
if(board[0] == board[1] && board[1] == board[2] && board[0] != '_'){

if(board[0] == 'X'){
std::cout << "The winner is player X!\n";
return true;

}
else if (board[0] =='O') {

  std::cout << "The winner is player O!\n";
  return true;
}

}
//left vertical row
if(board[0] == board[3] && board[3] == board[6] && board[0] != '_'){

if(board[0] == 'X'){
std::cout << "The winner is player X!\n";
return true;

}
else if (board[0] =='O') {

  std::cout << "The winner is player O!\n";
  return true;
}

}
//right vertical row
if(board[2] == board[5] && board[5] == board[8] && board[2] != '_'){

if(board[2] == 'X'){
std::cout << "The winner is player X!\n";
return true;

}
else if (board[2] =='O') {

  std::cout << "The winner is player O!\n";
  return true;
}

}
//bottom row
if(board[6] == board[7] && board[7] == board[8] && board[0] != '_'){

if(board[6] == 'X'){
std::cout << "The winner is player X!\n";
return true;


}
else if (board[6] =='O') {

  std::cout << "The winner is player O!\n";
  return true;
}

}
//middle row 
if(board[3] == board[4] && board[4] == board[5] && board[0] != '_'){

if(board[3] == 'X'){
std::cout << "The winner is player X!\n";
return true;

}
else if (board[3] =='O') {

  std::cout << "The winner is player O!\n";
  return true;
}

}

//middle vertical row
//middle row 
if(board[1] == board[4] && board[4] == board[7] && board[1] != '_'){

if(board[1] == 'X'){
std::cout << "The winner is player X!\n";
return true;

}
else if (board[1] =='O') {

  std::cout << "The winner is player O!\n";
  return true;
}

}

//diagonals
if(board[0] == board[4] && board[4] == board[8] && board[0] != '_'){

if(board[0] == 'X'){
std::cout << "The winner is player X!\n";
return true;

}
else if (board[0] =='O')  {

  std::cout << "The winner is player O!\n";
  return true;
}

}
//middle row 
if(board[2] == board[4] && board[4] == board[6] && board[0] != '_'){

if(board[2] == 'X'){
std::cout << "The winner is player X!\n";
return true;

}
else if (board[2] =='O') {

  std::cout << "The winner is player O!\n";
  return true;
}

}
return false;
}

bool is_Filled(char board[]){

for(int i = 0; i < 9; i++){

  if(board[i] == '_'){

    return false;
  }

}
std::cout << "The game was a tie!";
return true;
}

char change_player(char player){

if(player == 'X'){

  player = 'O';
}
else{

  player = 'X';
}
return player;
}


char* take_turn(char* board,char turn){

std::cout << "Please set a position between 1-9.\n";
int playerChoice = set_Position(board);
update_board(board, playerChoice, turn);
return board;

}

