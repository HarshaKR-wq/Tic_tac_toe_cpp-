#include <iostream>
#include <random>
using namespace std;

void draw_board(char *spaces);
void player_move(char *spaces,char player);
void computer_move(char *spaces,char computer);
bool check_winner(char *spaces,char player,char computer);
bool check_draw(char *spaces);
int main() {
    char spaces[9]={' ',' ',' ',' ',' ',' ',' ',' ',' '};
    bool running = true;
    char player='X';
    char computer='O';
    draw_board(spaces);
    while(running){
        player_move(spaces,player);
        computer_move(spaces,computer);
        draw_board(spaces);
    }
    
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
    cout<<"  "<<spaces[6]<<"  |  "<<spaces[7]<<"  |  "<<spaces[8]<<endl;
    cout<<"     |     |     "<<endl;
}
void player_move(char *spaces,char player){
    int number;
    do{
        cout<<"Enter the spot to place the marker(1-9): ";
        cin>>number;
        number--;
        if(number>=0 && number <=8 && spaces[number]==' '){
            spaces[number]=player;
            break;
        }

    }while(!number>0 || !number<8);
}
void computer_move(char *spaces,char computer){
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<int> distrib(0,8);
    bool running=true;
    while(running){
        int number=distrib(gen);
        if(spaces[number]==' '){
            spaces[number]=computer;
            break;
        }
    }
}
bool check_winner(char *spaces,char player,char computer){
    return 0;
}
bool check_draw(char *spaces){
    return 0;
}