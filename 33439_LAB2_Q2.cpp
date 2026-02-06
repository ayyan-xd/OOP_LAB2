#include<bits/stdc++.h>
using namespace std;
class TicTacToe {
private: 
int board [3][3];
public :
TicTacToe() {
    for (int i=0 ; i<3 ; i++) {
        for (int j=0 ; j<3 ; j++) {
            board[i][j] = 0;
        }
        }
    }
    void clearBoard() {
        for (int i=0 ; i<3 ; i++) {
            for (int j=0 ; j<3 ; j++) {
                board[i][j] = 0;
            }
        }
    }
    void to_string() const { 
        for (int i=0; i<3; i++) {
            for (int j=0; j<3; j++) {
                cout << board[i][j];   
                if (j < 2) cout << " | "; 
            }
            cout << endl;
            if (i < 2) cout << "-----------" << endl; 
        }
    }
int gameStatus()const {
    for ( int i=0 ; i<3 ; i++) {
        if(board[i][0]==board[i][1] && board[i][1]==board[i][2]) {
            if (board[i][0] == 1) return 1;
            else if (board[i][0] == 2) return 2;
        }
}
   for ( int j=0 ; j<3 ; j++) {
        if (board[0][j] == board[1][j] && board[1][j] == board[2][j]) {
            if (board[0][j] == 1) return 1;
            else if (board[0][j] == 2) return 2;
        }
}
if(board[0][0]==board[1][1] && board[1][1]==board[2][2]) {
    if (board[0][0] == 1) return 1;
    else if (board[0][0] == 2) return 2;
}
if(board[0][2]==board[1][1] && board[1][1]==board[2][0]) {
    if (board[0][2] == 1) return 1;
    else if (board[0][2] == 2) return 2; 
}
for (int i=0 ; i<3 ; i++) {
    for (int j=0 ; j<3 ; j++) {
        if (board[i][j] == 0) return 0;
    }
}
return 3;
}
bool move(int player, int row, int col) {
    if (row < 0 || row > 2 || col < 0 || col > 2) return false;
    if (board[row][col] != 0) return false;
    board[row][col] = player;
    return true;
}
void autoMove(int player) {
    int opponent =(player ==1) ? 2:1;
    for (int i=0 ; i<3 ; i++) {
        for (int j=0 ; j<3 ; j++) {
            if (board [i][j] == 0) board[i][j] = player;
        if (gameStatus() == player) return;
        board[i][j] = 0;
        }
    }
     for (int i=0 ; i<3 ; i++) {
        for (int j=0 ; j<3 ; j++) {
            if (board [i][j] == 0) board[i][j] = opponent;
            if (gameStatus() == opponent) {
            board[i][j] = player;
            return;
            }
        board[i][j] = 0;
      }
    }
    for (int i=0 ; i<3 ; i++) {
        for (int j=0 ; j<3 ; j++){
            if (board[i][j] == 0) {
                board[i][j] = player;
                return;
                }
            }
        }
    }
};
int main () {
    TicTacToe game;
    int currentPlayer = 1;
    while (true) {
        game.to_string();
        int row, col;
        cout << "Player " << currentPlayer << ", enter your move (row and column): ";
        cin >> row >> col;
        if (!game.move(currentPlayer, row, col)) {
            cout << "Invalid move. Try again." << endl;
            continue;
        }
        int status = game.gameStatus();
        if (status == 1) {
            game.to_string();
            cout << "Player 1 wins!" << endl;
            break;
        } else if (status == 2) {
            game.to_string();
            cout << "Player 2 wins!" << endl;
            break;
        } else if (status == 3) {
            game.to_string();
            cout << "The game is a draw!" << endl;
            break;
        }
        currentPlayer = (currentPlayer == 1) ? 2 : 1;
    }
}