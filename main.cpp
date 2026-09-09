#include <iostream>
#include <ctime>
using namespace std;

void draw_board(char *spaces);
void player_move(char *spaces,char player);
void computer_move(char *spaces,char computer);
bool check_winner(char *spaces,char player,char computer);
bool check_draw(char *spaces);
int main() {
    char spaces[9]={'0','0','0',' ',' ',' ',' ',' ',' '};
    bool running = true;
    char player='X';
    char computer='O';
    draw_board(spaces);

    
    return 0;
}
void draw_board(char *spaces){
    cout<<"     |     |     "<<endl;
    cout<<"  "<<spaces[0]<<"  |  "<<spaces[1]<<"  |  "<<spaces[2]<<endl;
    cout<<"_____|_____|_____"<<endl;
    cout<<"     |     |     "<<endl;
    cout<<"  "<<spaces[3]<<"  |  "<<spaces[4]<<"  |  "<<spaces[5]<<endl;
    cout<<"_____|_____|_____"<<endl;
    cout<<"     |     |     "<<endl;
    cout<<"  "<<spaces[0]<<"  |  "<<spaces[1]<<"  |  "<<spaces[2]<<endl;
    cout<<"     |     |     "<<endl;
}
void player_move(char *spaces,char player){

}
void computer_move(char *spaces,char computer){

}
bool check_winner(char *spaces,char player,char computer){
    return 0;
}
bool check_draw(char *spaces){
    return 0;
}