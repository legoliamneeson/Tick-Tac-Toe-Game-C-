#include<iostream>
#include"ttt_functions.hpp"

int main(){
char board[9] = {'_','_','_','_','_','_','_','_','_'};
char x = 'X';
char O = 'O';

char turn = 'X';
bool isWon = false;
bool isTie = false;
introduction(board);
draw(board);
while (isWon == false && isTie == false){
std::cout << "It is player " << turn << "'s turn!\n";
take_turn(board,turn);
turn = change_player(turn);
draw(board);
isWon = is_Winner(board);
isTie = is_Filled(board);

  
}
}