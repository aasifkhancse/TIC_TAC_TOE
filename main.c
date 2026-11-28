#include <stdio.h>

char arr[3][3] = {{'1', '2', '3'}, {'4', '5', '6'}, {'7', '8', '9'}};

char turn = 'X';

int row;
int col;
int draw = 1;

void board() {
	//system("clear");
	printf("\tT I C  T A C  T O C \n");
	printf("\tPlayer 1 [X] \n");
	printf("\tPlayer 2 [O] \n");
	printf("\t   \t | \t   \t | \t   \n");
	printf("\t %c \t | \t %c \t | \t %c \n", arr[0][0], arr[0][1], arr[0][2]);
	printf("\t   \t | \t   \t | \t   \n");
	printf("\t-------------------------------------\n");
	printf("\t   \t | \t   \t | \t   \n");
	printf("\t %c \t | \t %c \t | \t %c \n", arr[1][0], arr[1][1], arr[1][2]);
	printf("\t   \t | \t   \t | \t   \n");
	printf("\t-------------------------------------\n");
	printf("\t   \t | \t   \t | \t   \n");
	printf("\t %c \t | \t %c \t | \t %c \n", arr[2][0], arr[2][1], arr[2][2]);
	printf("\t   \t | \t   \t | \t   \n");
}

void play() {
	int choice;
	if(turn == 'X') {
		printf("\tPlayer 1 [X] Turn :- ");
	}
	else {
		printf("\tPlayer 2 [O] Turn :- ");
	}
	scanf("%d",&choice);
	switch (choice) {
	case 1: {
		row = 0;
		col = 0;
		break;
	}
	case 2: {
		row = 0;
		col = 1;
		break;
	}
	case 3: {
		row = 0;
		col = 2;
		break;
	}
	case 4: {
		row = 1;
		col = 0;
		break;
	}
	case 5: {
		row = 1;
		col = 1;
		break;
	}
	case 6: {
		row = 1;
		col = 2;
		break;
	}
	case 7: {
		row = 2;
		col = 0;
		break;
	}
	case 8: {
		row = 2;
		col = 1;
		break;
	}
	case 9: {
		row = 2;
		col = 2;
		break;
	}
	default:
		printf("\tInvalid Input \n");
	}
	if (turn == 'X' && arr[row][col] != 'X' && arr[row][col] != 'O') {
		arr[row][col] = 'X';
		turn = 'O';
	} 
  else if (turn == 'O' && arr[row][col] != 'X' && arr[row][col] != 'O') {
		arr[row][col] = 'O';
		turn = 'X';
	} 
  else {
		printf("\tCell already filled\n");
		printf("\ttry again \n");
		play();
	}
}

int gameOver() {
  
	for(int i=0; i<3; i++) {
		if(arr[i][0] == arr[i][1] && arr[i][1] == arr[i][2]) {
			return 0;
		}
		else if(arr[0][i] == arr[1][i] && arr[1][i] == arr[2][i]) {
			return 0;
		}
	}
  
	if(arr[0][0] == arr[1][1] && arr[1][1] == arr[2][2]) {
		return 0;
	}
	else if(arr[0][2] == arr[1][1] && arr[1][1] == arr[2][0]) {
		return 0;
	}
  
	for(int i=0; i<3; i++) {
		for(int j=0; j<3; j++) {
			if(arr[i][j] != 'X' && arr[i][j] !='O') {
				return 1;
			}
		}
	}
	draw = 0;
	return 0;
}

int main(void) {

	while(gameOver() != 0) {

		board();
		play();
	}
	if(turn == 'X' && draw == 1) {
		printf("\tPlayer 2 is Winner 🏆 \n");
	}
	else if(turn == 'O' && draw == 1) {
		printf("\tPlayer 1 is Winner 🏆 \n");
	}
	else {
		printf("\tGame Draw \n");
	}
	return 0;
}
