#include <stdio.h>

#define EMPTY ' '
#define PLAYER 'X'
#define COMPUTER 'O'

void initBoard(char board[9]) {
    for (int i = 0; i < 9; i++) {
        board[i] = EMPTY;
    }
}

void printBoard(const char board[9]) {
    printf("\n");
    printf(" %c | %c | %c\n", board[0], board[1], board[2]);
    printf("---+---+---\n");
    printf(" %c | %c | %c\n", board[3], board[4], board[5]);
    printf("---+---+---\n");
    printf(" %c | %c | %c\n\n", board[6], board[7], board[8]);
}

int isWinner(const char board[9], char symbol) {
    int winPatterns[8][3] = {
        {0,1,2}, {3,4,5}, {6,7,8}, // rows
        {0,3,6}, {1,4,7}, {2,5,8}, // cols
        {0,4,8}, {2,4,6}           // diagonals
    };

    for (int i = 0; i < 8; i++) {
        int a = winPatterns[i][0];
        int b = winPatterns[i][1];
        int c = winPatterns[i][2];
        if (board[a] == symbol && board[b] == symbol && board[c] == symbol) {
            return 1;
        }
    }
    return 0;
}

int isDraw(const char board[9]) {
    for (int i = 0; i < 9; i++) {
        if (board[i] == EMPTY) {
            return 0; // still space left
        }
    }
    return 1; // no empty spaces
}

int isValidMove(const char board[9], int pos) {
    if (pos < 1 || pos > 9) return 0;
    if (board[pos - 1] != EMPTY) return 0;
    return 1;
}

// Simple AI: win if possible, block if needed, else pick first empty
int getComputerMove(char board[9]) {
    // Try to win
    for (int i = 0; i < 9; i++) {
        if (board[i] == EMPTY) {
            board[i] = COMPUTER;
            if (isWinner(board, COMPUTER)) {
                board[i] = EMPTY;
                return i + 1;
            }
            board[i] = EMPTY;
        }
    }

    // Try to block player
    for (int i = 0; i < 9; i++) {
        if (board[i] == EMPTY) {
            board[i] = PLAYER;
            if (isWinner(board, PLAYER)) {
                board[i] = EMPTY;
                return i + 1;
            }
            board[i] = EMPTY;
        }
    }

    // Otherwise, pick first empty cell
    for (int i = 0; i < 9; i++) {
        if (board[i] == EMPTY) {
            return i + 1;
        }
    }

    return -1; // no moves (should not happen if checked properly)
}

int main(void) {
    char board[9];
    int playerTurn = 1; // 1 = player's turn, 0 = computer
    int gameOver = 0;

    printf("=====================================\n");
    printf("          TIC TAC TOE (C)           \n");
    printf("=====================================\n\n");
    printf("You are X, Computer is O.\n");
    printf("Choose positions 1-9 as shown below:\n\n");
    printf(" 1 | 2 | 3\n");
    printf("---+---+---\n");
    printf(" 4 | 5 | 6\n");
    printf("---+---+---\n");
    printf(" 7 | 8 | 9\n\n");

    initBoard(board);

    while (!gameOver) {
        printBoard(board);

        if (playerTurn) {
            int move;
            printf("Your turn (enter 1-9): ");
            if (scanf("%d", &move) != 1) {
                // invalid input, clear buffer
                int ch;
                while ((ch = getchar()) != '\n' && ch != EOF) {}
                printf("Invalid input. Please enter a number between 1 and 9.\n");
                continue;
            }

            if (!isValidMove(board, move)) {
                printf("Invalid move. Try again.\n");
                continue;
            }

            board[move - 1] = PLAYER;

            if (isWinner(board, PLAYER)) {
                printBoard(board);
                printf("You win! 🎉\n");
                gameOver = 1;
            } else if (isDraw(board)) {
                printBoard(board);
                printf("It's a draw! 🤝\n");
                gameOver = 1;
            } else {
                playerTurn = 0;
            }

        } else {
            int compMove = getComputerMove(board);
            if (compMove == -1) {
                // No move possible, it's a draw
                printBoard(board);
                printf("It's a draw! 🤝\n");
                break;
            }

            printf("Computer chooses position: %d\n", compMove);
            board[compMove - 1] = COMPUTER;

            if (isWinner(board, COMPUTER)) {
                printBoard(board);
                printf("Computer wins! 💻\n");
                gameOver = 1;
            } else if (isDraw(board)) {
                printBoard(board);
                printf("It's a draw! 🤝\n");
                gameOver = 1;
            } else {
                playerTurn = 1;
            }
        }
    }

    printf("Game over. Thanks for playing!\n");
    return 0;
}