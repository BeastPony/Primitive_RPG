#include <stdio.h>
#include <string.h>
#include "functions.h"
#include "logic_game.h"

int game(void){
	int size = 10;
	char option;
	char nickname[size];
	
	hello(nickname, size);
	
	printf("Hi, %s! Are you ready to start your adventure? 's'tart game or 'q'uit.", nickname);
	
	option = getchar();
	
	while(option != 'q'){
		if(option == 's'){
			logic_game(nickname);
		}
	}
	
	//if(option == 'q') printf("You earned %d gold! Good job. See you tomorrow!\n", player_gold);
	
	return 0;
}