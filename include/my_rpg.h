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
#include "menu.h"
#include <SFML/Config.h>
#include "obstacle.h"
#include "inventory.h"
#include "gun.h"
#include "mobs.h"
#include "utils.h"
#include <SFML/Graphics/Types.h>
#include <SFML/System/Vector2.h>
#include <SFML/Window/VideoMode.h>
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
    #include <SFML/Audio.h>
    #include <SFML/Graphics.h>
    #include <SFML/Window/Window.h>

    #include "my.h"
    #include "ui.h"
    #include "map.h"
    #include "dial.h"
    #include "camera.h"
    #include "mylist.h"
    #include "player.h"
    #include "bullet.h"

typedef struct game_s {
    int freeze_game;
    map_t *map;
    player_t *player;
    cam_t *cam;
    ui_t *ui;
    bullet_list_t *bullet_list;
    obstacle_list_t *obstacle_list;
    mob_list_t *mob_list;
    mob_spawner_t **spawners;
    int nb_spawner;
    inventory_t *inventory;
    health_bar_t *health_bar;
    sfRenderWindow *window;
}game_t;

health_bar_t *game_health_bar_create(game_t *game);
void game_health_bar_update(game_t *game);

typedef struct menu_s {
    int load;
    sfTexture *bg_txt;
    sfSprite *bg_sprt;
    sfTexture *load_txt;
    sfSprite *load_sprt;
    button_t *start;
    button_t *opts;
    button_t *back;
    button_t *full;
    button_t *maxRes;
    button_t *minRes;
    button_t *quit;
}menu_t;

typedef struct settings_s {
    sfRenderWindow *window;
    sfVector2u org_size;
    sfVideoMode size;
    sfBool isFull;
    int sound;
    int music;
}settings_t;


void menu_display(menu_t *menu, settings_t *settings);
game_t *game_create(sfRenderWindow *window);
menu_t *menu_create(void);
settings_t *init_settings(menu_t *menu);

void init_button(menu_t *menu);
void button_event(button_t *button, sfEvent *event);
int do_game(settings_t *settings, sfEvent event);

void check_click(menu_t *menu, settings_t *settings, sfEvent event);
void check_resolution(menu_t *menu, settings_t *settings, sfEvent *event);
void resize_item(sfRenderWindow *window, sfSprite *sprite,
    sfVector2u orgWin, sfVector2f orgBut);
sfBool is_hover(sfEvent *event, button_t *button);
sfBool on_click(sfEvent *event, button_t *button);

void game_loop(game_t *game, sfRenderWindow *window, sfEvent event);
void menu_loop(menu_t *menu, sfEvent event, settings_t *settings);
void settings_loop(settings_t *settings, sfEvent event, menu_t *menu);

void game_display(game_t *game, sfRenderWindow *window);
void game_destroy(game_t *game);
void menu_destroy(menu_t *menu);

void player_handle_shoot(player_t *player, game_t *game);

#endif /* !MY_HUNTER_H_ */
