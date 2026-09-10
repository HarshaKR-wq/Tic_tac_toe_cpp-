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
        draw_board(spaces);
        if(check_winner(spaces,player,computer)){
            running=false;
            break;
        }
        else if(check_draw(spaces)){
                running=false;
                break;
            }
        computer_move(spaces,computer);
        draw_board(spaces);
        if(check_winner(spaces,player,computer)){
            running=false;
            break;
        }
        else if(check_draw(spaces)){
                running=false;
                break;
            }
    }
    cout<<"Thank's for playing"<<endl;
    return 0;
}
void draw_board(char *spaces){
    cout<<endl;
    cout<<"     |     |     "<<endl;
    cout<<"  "<<spaces[0]<<"  |  "<<spaces[1]<<"  |  "<<spaces[2]<<endl;
    cout<<"_____|_____|_____"<<endl;
    cout<<"     |     |     "<<endl;
    cout<<"  "<<spaces[3]<<"  |  "<<spaces[4]<<"  |  "<<spaces[5]<<endl;
    cout<<"_____|_____|_____"<<endl;
    cout<<"     |     |     "<<endl;
    cout<<"  "<<spaces[6]<<"  |  "<<spaces[7]<<"  |  "<<spaces[8]<<endl;
    cout<<"     |     |     "<<endl;
    cout<<endl;
}
void player_move(char *spaces,char player){
    int number;
    while(true){
        cout<<"Enter the spot to place the marker(1-9): ";
        cin>>number;
        number--;
        if(number>=0 && number <=8 && spaces[number]==' '){
            spaces[number]=player;
            break;
        }

    }
}
void computer_move(char *spaces,char computer){
    static random_device rd;
    static mt19937 gen(rd());
    static uniform_int_distribution<int> distrib(0,8);
    bool running=true;
    while(running){
        int number=distrib(gen);
        if(spaces[number]==' '){
            spaces[number]=computer;
            running=false;
        }
    }
}
bool check_winner(char *spaces,char player,char computer){
    if(spaces[0]!=' '&& spaces[0]== spaces[1] && spaces[1]==spaces[2]){
        spaces[0] == player ? cout<<"You Win !!\n": cout<<"You Lose !!\n";
    }
    else if (spaces[3]!=' '&& spaces[3]== spaces[4] && spaces[4]==spaces[5])
    {
        spaces[3] == player ? cout<<"You Win !!\n": cout<<"You Lose !!\n";
    }
    else if (spaces[6]!=' '&& spaces[6]== spaces[7] && spaces[7]==spaces[8])
    {
        spaces[6] == player ? cout<<"You Win !!\n": cout<<"You Lose !!\n";
    }
    else if (spaces[0]!=' '&& spaces[0]== spaces[3] && spaces[3]==spaces[6])
    {
        spaces[0] == player ? cout<<"You Win !!\n": cout<<"You Lose !!\n";
    }
    else if (spaces[1]!=' '&& spaces[1]== spaces[4] && spaces[4]==spaces[7])
    {
        spaces[1] == player ? cout<<"You Win !!\n": cout<<"You Lose !!\n";
    }
    else if (spaces[2]!=' '&& spaces[2]== spaces[5] && spaces[5]==spaces[8])
    {
        spaces[2] == player ? cout<<"You Win !!\n": cout<<"You Lose !!\n";
    }
    else if (spaces[0]!=' '&& spaces[0]== spaces[4] && spaces[4]==spaces[8])
    {
        spaces[0] == player ? cout<<"You Win !!\n": cout<<"You Lose !!\n";
    }
    else if (spaces[2]!=' '&& spaces[2]== spaces[4] && spaces[4]==spaces[6])
    {
        spaces[2] == player ? cout<<"You Win !!\n": cout<<"You Lose !!\n";
    }
    else{
        return false;
    }
    
    
    return true;
}
bool check_draw(char *spaces){
    for(int i=0;i<9;i++){
        if(spaces[i]==' '){
            return false;
        }
    }
    cout<<"Draw !!"<<endl;
    return true;
}