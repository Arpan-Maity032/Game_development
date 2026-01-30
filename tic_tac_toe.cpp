#include<bits/stdc++.h>
using namespace std;

class TicTacToe{
    private:
        char board[3][3];
        char currentPlayer;
    public:
        TicTacToe(){
            currentPlayer = 'X';
            initialize();
        }

        void initialize(){
            for(int i=0;i<3;i++){
                for(int j=0;j<3;j++){
                    board[i][j] = ' ';
                }
            }
        }

        void drawtable(){
            
            cout<<"\n";
            for(int i=0;i<3;i++){
                for(int j=0;j<3;j++){
                    cout<<" "<<board[i][j]<<" ";
                    if(j<2)cout<<"|";
                }
                cout<<"\n";
                if(i<2)cout<<"---+---+---\n";
            }
            cout<<'\n';
        }
        bool makemove(int row,int col){
            if(row<0 && col <0 && row>2 && col>2){
                cout<<"invalid move"<<endl;
                return false;
            }
            if(board[row][col] != ' '){
                cout<<"cell already occupied";
                return false;
            }
            board[row][col] = currentPlayer;
            return true;
        }


        bool checkwin(){
            for(int i=0;i<3;i++){
                if(board[i][0] == currentPlayer &&
                board[i][1] == currentPlayer &&
                board[i][2] == currentPlayer)return true;//row wise check

                if(board[0][i] == currentPlayer &&
                board[1][i] == currentPlayer &&
                board[2][i] == currentPlayer)return true;//col wise check


                if(board[0][0] == currentPlayer &&
                board[1][1] == currentPlayer &&
                board[2][2] == currentPlayer)return true;//backword diagonal check

                if(board[0][2] == currentPlayer &&
                board[1][1] == currentPlayer &&
                board[2][0] == currentPlayer)return true;//forword diagonal check
            }
            return false;
        }

        bool checkdraw(){
            for(int i=0;i<3;i++){
                for(int j=0;j<3;j++){
                    if(board[i][j] == ' ')return false;
                }
            }
            return true;
        }

        void switchPlayer(){
            currentPlayer = (currentPlayer=='X') ? 'O' : 'X';
        }

        void playGame(){
            int row,col;
            while(true){
                drawtable();
                cout<<"player "<<currentPlayer<<", give next move (0,2)";
                cin>>row>>col;
                if(!makemove(row,col)){
                    continue;
                }

                if(checkwin()){
                    drawtable();
                    cout<<"player "<<currentPlayer<<", win the game";
                    break;
                }
                if(checkdraw()){
                    drawtable();
                    cout << "🤝 It's a draw!\n";
                    break;
                }
                switchPlayer();
            }
        }
};
int main(){
    TicTacToe obj;
    obj.playGame();
    return 0;
}