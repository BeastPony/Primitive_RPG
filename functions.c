#include <stdio.h>
#include <string.h>
#include <time.h>
#include <stdlib.h>

int hello(char *nickname, int size){
	char c;
	int len;
	
	printf("what is your character's name?\n");
	fgets(nickname, size, stdin);
	len = strlen(nickname);
	
	if(nickname[len - 1] == '\n')
		nickname[len - 1] = '\0';
	else
		while((c = getchar()) != '\n' && c != EOF); //clean buffer

	return 0;
}

int battle(int player_gold){
	
	srand(time(NULL));
	int goblin_gold = (rand() % 15) + 1; //seed. rng 0-2kkk
	
	for(int goblin_hp = 3; goblin_hp >= 0;){
		--goblin_hp;
		if(goblin_hp != 0){
			printf("You kick goblin. Goblin HP: %d\n", goblin_hp);
		}
		
		if(goblin_hp == 0){
			printf("You kick goblin.\n");
			printf("You defeat it.\n");
			player_gold += goblin_gold;
			printf("You found %d gold."
				   "You have %d gold total.\n", goblin_gold, player_gold);
			break;
		}
	}
	return player_gold;
}

int tavern(int player_gold){
	int ale_mug_cost = 3;
	
	if(player_gold >= ale_mug_cost){
		player_gold -= ale_mug_cost;
		printf("You've bought mug of ale for %d gold!\n"
			   "Now you have %d gold left\n", ale_mug_cost, player_gold
		);
	} else {
		printf("You don't have enough gold to buy an ale :(\n");
	}
	
	return player_gold;
}