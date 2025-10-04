#include<iostream>
#include<vector>
#include <algorithm> 
void introduction(char board[]);
void draw(char board[]);
int set_Position(char board[]);
char* update_board(char* board, int playerChoice,char turn);
bool is_Winner(char board[]);
bool is_Filled(char board[]);
char change_player(char player);
char* take_turn(char* board,char turn);
