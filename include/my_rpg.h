/*
** EPITECH PROJECT, 2023
** B-MUL-100-LYN-1-1-myhunter-florian.reynaud
** File description:
** my_hunter
*/
#include "camera.h"
#include "mylist.h"
#include "player.h"
#include "bullet.h"
#include "obstacle.h"
#include "inventory.h"
#include "gun.h"
#include "mobs.h"
#include "utils.h"
#include <SFML/Graphics/Types.h>
#include <stdlib.h>
#include <stdio.h>
#include <math.h>

#ifndef MY_HUNTER_H_
    #define MY_HUNTER_H_

    #include <unistd.h>
    #include <stdlib.h>
    #include <stdio.h>
    #include <fcntl.h>
    #include <sys/stat.h>
    #include <SFML/Graphics/Types.h>
    #include <SFML/Audio.h>
    #include <SFML/Graphics.h>
    #include <SFML/Window/Window.h>

    #include "my.h"
    #include "map.h"
    #include "camera.h"
    #include "mylist.h"
    #include "player.h"
    #include "bullet.h"

typedef struct game_s {
    map_t *map;
    player_t *player;
    cam_t *cam;
    bullet_list_t *bullet_list;
    obstacle_list_t *obstacle_list;
    mob_list_t *mob_list;
    inventory_t *inventory;
    sfRenderWindow *window;
}game_t;


game_t *game_create(sfRenderWindow *window);
void game_loop(game_t *game, sfRenderWindow *window, sfEvent event);
void game_display(game_t *game, sfRenderWindow *window);
void game_destroy(game_t *game);

void player_handle_shoot(player_t *player, game_t *game);

#endif /* !MY_HUNTER_H_ */
