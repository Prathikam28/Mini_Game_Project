#include <iostream>

using namespace std;

char board[3][3] = {
    {'1', '2', '3'},
    {'4', '5', '6'},
    {'7', '8', '9'}
};

char currentPlayer = 'X';

// Display Board
void displayBoard() {

    cout << "\n";

    for(int i = 0; i < 3; i++) {

        for(int j = 0; j < 3; j++) {

            cout << " " << board[i][j] << " ";

            if(j < 2)
                cout << "|";
        }

        cout << endl;

        if(i < 2)
            cout << "-----------" << endl;
    }

    cout << endl;
}

// Check Winner
bool checkWinner() {

    // Rows
    for(int i = 0; i < 3; i++) {

        if(board[i][0] == board[i][1] &&
           board[i][1] == board[i][2])
            return true;
    }

    // Columns
    for(int i = 0; i < 3; i++) {

        if(board[0][i] == board[1][i] &&
           board[1][i] == board[2][i])
            return true;
    }

    // Diagonals
    if(board[0][0] == board[1][1] &&
       board[1][1] == board[2][2])
        return true;

    if(board[0][2] == board[1][1] &&
       board[1][1] == board[2][0])
        return true;

    return false;
}

// Check Draw
bool checkDraw() {

    for(int i = 0; i < 3; i++) {

        for(int j = 0; j < 3; j++) {

            if(board[i][j] != 'X' &&
               board[i][j] != 'O')
                return false;
        }
    }

    return true;
}

// Make Move
void makeMove(int choice) {

    char mark = currentPlayer;

    switch(choice) {

        case 1:
            board[0][0] = mark;
            break;

        case 2:
            board[0][1] = mark;
            break;

        case 3:
            board[0][2] = mark;
            break;

        case 4:
            board[1][0] = mark;
            break;

        case 5:
            board[1][1] = mark;
            break;

        case 6:
            board[1][2] = mark;
            break;

        case 7:
            board[2][0] = mark;
            break;

        case 8:
            board[2][1] = mark;
            break;

        case 9:
            board[2][2] = mark;
            break;

        default:
            cout << "\nInvalid Choice!\n";
    }
}

// Main Function
int main() {

    int choice;

    while(true) {

        displayBoard();

        cout << "Player " << currentPlayer;
        cout << ", Enter Position (1-9): ";

        cin >> choice;

        makeMove(choice);

        if(checkWinner()) {

            displayBoard();

            cout << "\nPlayer ";
            cout << currentPlayer;
            cout << " Wins!\n";

            break;
        }

        if(checkDraw()) {

            displayBoard();

            cout << "\nGame Draw!\n";

            break;
        }

        // Switch Player
        if(currentPlayer == 'X')
            currentPlayer = 'O';
        else
            currentPlayer = 'X';
    }

    return 0;
}
