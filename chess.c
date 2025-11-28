#include <stdio.h>
#include <string.h>
#include <stdlib.h> 

char board[8][8][4];

void setupBoard() {
    int i, j;

    //initialize empty squares
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            strcpy(board[i][j], "   ");
        }
    }

    //blacks
    strcpy(board[0][0], "bR1"); strcpy(board[0][1], "bK1"); strcpy(board[0][2], "bB1"); strcpy(board[0][3], "bQQ");
    strcpy(board[0][4], "bQI"); strcpy(board[0][5], "bB2"); strcpy(board[0][6], "bK2"); strcpy(board[0][7], "bR2");
    strcpy(board[1][0], "bP1"); strcpy(board[1][1], "bP2"); strcpy(board[1][2], "bP3"); strcpy(board[1][3], "bP4");
    strcpy(board[1][4], "bP5"); strcpy(board[1][5], "bP6"); strcpy(board[1][6], "bp7"); strcpy(board[1][7], "bP8");

    //whites
    strcpy(board[6][0], "wP1"); strcpy(board[6][1], "wP2"); strcpy(board[6][2], "wP3"); strcpy(board[6][3], "wP4");
    strcpy(board[6][4], "wP5"); strcpy(board[6][5], "wP6"); strcpy(board[6][6], "wP7"); strcpy(board[6][7], "wP8");
    strcpy(board[7][0], "wR1"); strcpy(board[7][1], "wk1"); strcpy(board[7][2], "wB1"); strcpy(board[7][3], "wQQ");
    strcpy(board[7][4], "wQI"); strcpy(board[7][5], "wB2"); strcpy(board[7][6], "wk2"); strcpy(board[7][7], "wR2");
}

void printBoardNotation() {
    int i, j;
    //print the board ranks 8-1
    for (i = 0; i < 8; i++) {
        printf("%d |", 8 - i);
        for (j = 0; j < 8; j++) {
            printf("%s|", board[i][j]);
        }
        printf("\n");
        printf("  ---------------------------------\n");
    }
    //print the file labels a-h
    printf("  | a | b | c | d | e | f | g | h |\n");
}

int main() {
    char whitePlayer[20];
    char blackPlayer[20];
    char StartingCol, StartingRow;
    char DestCol, DestRow;

    int fromRow, fromCol;
    int toRow, toCol;

    int turn = 0;   //0 = white, 1 = black

    setupBoard();

    printf("What is the name of the white player: ");
    scanf("%s", whitePlayer);

    printf("What is the name of the black player: ");
    scanf("%s", blackPlayer);

    printf("  ---------------------------------\n");
    printBoardNotation();

    while (1) {
        if (turn == 0)
            printf("%s, write the object you want to move: ", whitePlayer);
        else
            printf("%s, write the object you want to move: ", blackPlayer);

        //read first character
        scanf(" %c", &StartingCol);

        if (StartingCol == 'q' || StartingCol == 'Q') {
            printf("Game ended.\n");
            break;
        }

        //read the rest of the move
        scanf(" %c %c %c", &StartingRow, &DestCol, &DestRow);

        //checking validity
        if (StartingCol < 'a' || StartingCol > 'h' ||
        DestCol < 'a' || DestCol > 'h' ||
        StartingRow < '1' || StartingRow > '8' ||
        DestRow < '1' || DestRow > '8') {

        printf("Invalid input, try again.\n");
        continue;
    }

        //convert chess positions to array indexes
        fromCol = StartingCol - 'a';
        fromRow = 8 - (StartingRow - '0');

        toCol = DestCol - 'a';
        toRow = 8 - (DestRow - '0');

        //move the piece
        strcpy(board[toRow][toCol], board[fromRow][fromCol]);
        strcpy(board[fromRow][fromCol], "   ");
        system("cls");
        printf("  ---------------------------------\n");
        printBoardNotation();

        //turn change
        if (turn == 0)
            turn = 1;
        else
            turn = 0;
    }

    return 0;
}
