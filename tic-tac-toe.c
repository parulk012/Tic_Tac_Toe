#include <stdio.h>

int main() {
    char board[9] = {'1','2','3','4','5','6','7','8','9'};
    int i, choice, turn = 0;
    char player;

    while (1) {
        printf("\n");
        printf(" %c | %c | %c \n", board[0], board[1], board[2]);
        printf("---+---+---\n");
        printf(" %c | %c | %c \n", board[3], board[4], board[5]);
        printf("---+---+---\n");
        printf(" %c | %c | %c \n\n", board[6], board[7], board[8]);

        player = (turn % 2 == 0) ? 'X' : 'O';
        printf("Player %c, enter position (1-9): ", player);
        scanf("%d", &choice);

        if (choice < 1 || choice > 9 || board[choice-1] == 'X' || board[choice-1] == 'O') {
            printf("Invalid move! Try again.\n");
            continue;
        }

        board[choice-1] = player;
        turn++;

        if ((board[0]==board[1] && board[1]==board[2]) ||
            (board[3]==board[4] && board[4]==board[5]) ||
            (board[6]==board[7] && board[7]==board[8]) ||
            (board[0]==board[3] && board[3]==board[6]) ||
            (board[1]==board[4] && board[4]==board[7]) ||
            (board[2]==board[5] && board[5]==board[8]) ||
            (board[0]==board[4] && board[4]==board[8]) ||
            (board[2]==board[4] && board[4]==board[6])) 
        {
            printf("\n %c | %c | %c \n", board[0], board[1], board[2]);
            printf("---+---+---\n");
            printf(" %c | %c | %c \n", board[3], board[4], board[5]);
            printf("---+---+---\n");
            printf(" %c | %c | %c \n\n", board[6], board[7], board[8]);

            printf("Player %c wins!\n", player);
            break;
        }

        if (turn == 9) {
            printf("It's a draw!\n");
            break;
        }
    }

    return 0;
}
