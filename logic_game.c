#include <conio.h> 		//getch()
#include <stdio.h> 		//printf() getchar()
#include <stdlib.h>		//rand
#include <time.h>		//time
#include <windows.h> 	//system()
#include "functions.h"

int logic_game(char* nickname){
	int player_gold = 0;
	srand(time(NULL));
	int x, y; 											//coords
	int px = (rand() % 18) + 1, py = (rand() % 8) + 1; 	//player coords
	int tx = 1, ty = 1; 								//tavern coords
	int ex, ey;  										//enemis coodrs
	char player = '@'; 									//random resp player
	char action;
	char map[21][11]; 									//map coords
	char tavern_item = 'T';
	char enemy = 'E';
	char flag_enemy = 0;
	char flag_tavern = 0;
	
	//random res enemy
	do {
			ex = (rand() % 18) + 1, ey = (rand() % 8) + 1;
		} while (px == ex || py == ey);
		
	do{
		//clear buffer
		system("cls");
		
		//movement ckecks
		if((action == 'w' || action == 'W') && map[px][py - 1] != '#'){
		py -= 1;
		} else if((action == 's' || action == 'S') && map[px][py + 1] != '#'){
			py += 1;
		}	else if((action == 'a' || action == 'A') && map[px - 1][py] != '#'){
			px -= 1;
		}	else if((action == 'd' || action == 'D') && map[px + 1][py] != '#'){
			px += 1;
		}
		
		//random res enemy
		if(px == ex && py == ey){
			flag_enemy = 1;
			do {
				ex = (rand() % 19) + 1, ey = (rand() % 9) + 1;
			} while (px == ex || py == ey);
		}
		
		//buy ale
		if(px == tx && py == ty){
			flag_tavern = 1;
		}
		
		printf("\n\n\n");
		//dungeon building
		for(y = 0; y <= 10; y++){
			for(x = 0; x <= 20; x++){
				if(x == px && y == py){
					printf("%c", player);
				} else if(x == tx && y == ty){
					printf("%c", tavern_item);	
				} else if(x == ex && y == ey){
					printf("%c", enemy);
				} else if ((y == 0 || y == 10) || (x == 0 || x == 20)){
					printf("#");
					map[x][y] = '#';
				} else {
					printf(" ");
					map[x][y] = ' ';
				}
			}
			printf("\n");
		}

		printf("\nCharacters %s\n", nickname);
		printf("Your gold %d\n\n", player_gold);
		
		if(flag_enemy){
			player_gold = battle(player_gold);
			flag_enemy = 0;
		}
		
		if(flag_tavern){
			player_gold = tavern(player_gold);
			flag_tavern = 0;
		}
		
	} while(action = getch()); //WASD
	
	return 0;
}