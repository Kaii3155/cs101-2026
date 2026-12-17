#include <iostream>
#include <cstdlib>

using namespace std;

class TicTacToe {
private:
    char c1, c2, c3, c4, c5, c6, c7, c8, c9;
    int currentPlayer;

    void drawBoard() {
        #ifdef _WIN32
            system("cls");
        #else
            system("clear");
        #endif

        cout << "-- Tic Tac Toe -- CSIE@CGU" << endl;
        cout << "Player 1 (X)  -  Player 2 (O)" << endl << endl;

        cout << "     █     █     " << endl;
        cout << "  " << c1 << "  █  " << c2 << "  █  " << c3 << endl;
        cout << "     █     █     " << endl;
        cout << "█████████████████" << endl;
        cout << "     █     █     " << endl;
        cout << "  " << c4 << "  █  " << c5 << "  █  " << c6 << endl;
        cout << "     █     █     " << endl;
        cout << "█████████████████" << endl;
        cout << "     █     █     " << endl;
        cout << "  " << c7 << "  █  " << c8 << "  █  " << c9 << endl;
        cout << "     █     █     " << endl << endl;
    }

    int checkWin() {
        if (c1 == c2 && c2 == c3) return 1;
        if (c4 == c5 && c5 == c6) return 1;
        if (c7 == c8 && c8 == c9) return 1;

        if (c1 == c4 && c4 == c7) return 1;
        if (c2 == c5 && c5 == c8) return 1;
        if (c3 == c6 && c6 == c9) return 1;

        if (c1 == c5 && c5 == c9) return 1;
        if (c3 == c5 && c5 == c7) return 1;

        
        if (c1 != '1' && c2 != '2' && c3 != '3' &&
            c4 != '4' && c5 != '5' && c6 != '6' &&
            c7 != '7' && c8 != '8' && c9 != '9') {
            return 0; 
        }

        return -1; 
    }

public:
    TicTacToe() {
        c1 = '1'; c2 = '2'; c3 = '3';
        c4 = '4'; c5 = '5'; c6 = '6';
        c7 = '7'; c8 = '8'; c9 = '9';
        currentPlayer = 1;
    }

    void play() {
        int status = -1;
        int choice;
        char mark;

        while (status == -1) {
            drawBoard();
            mark = (currentPlayer == 1) ? 'X' : 'O';

            cout << "Player " << currentPlayer << ", 請輸入『1~9』的數字: ";
            cin >> choice;

            
            if (cin.fail()) {
                cin.clear();
                cin.ignore(10000, '\n');
                cout << "請重新輸入下一步" << endl;
                cin.get();
                continue;
            }

            
            bool validMove = true;
            if (choice == 1 && c1 == '1') {
                c1 = mark;
            } else if (choice == 2 && c2 == '2') {
                c2 = mark;
            } else if (choice == 3 && c3 == '3') {
                c3 = mark;
            } else if (choice == 4 && c4 == '4') {
                c4 = mark;
            } else if (choice == 5 && c5 == '5') {
                c5 = mark;
            } else if (choice == 6 && c6 == '6') {
                c6 = mark;
            } else if (choice == 7 && c7 == '7') {
                c7 = mark;
            } else if (choice == 8 && c8 == '8') {
                c8 = mark;
            } else if (choice == 9 && c9 == '9') {
                c9 = mark;
            } else {
                validMove = false;
            }

            if (validMove) {
                status = checkWin();
                if (status == -1) {
                    currentPlayer = (currentPlayer == 1) ? 2 : 1;
                }
            } else {
                cout << "請重新輸入下一步" << endl;
                cin.ignore();
                cin.get();
            }
        }

        drawBoard();
        if (status == 1) {
            cout << "==>Player " << currentPlayer << " win" << endl;
        } else {
            cout << "==>Game draw" << endl;
        }
    }
};

int main() {
    TicTacToe game;
    game.play();
    return 0;
}
