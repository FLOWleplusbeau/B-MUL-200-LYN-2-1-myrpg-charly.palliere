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
#include <SFML/Graphics/Types.h>

#ifndef MY_HUNTER_H_
    #define MY_HUNTER_H_

typedef struct game_s {
    player_t *player;
    sfTexture *bg_texture;
    sfSprite *bg_sprite;
    cam_t *cam;
    bullet_list_t *bullet_list;
}game_t;

typedef struct menu_s {
    sfTexture *bg_txt;
    sfSprite *bg_sprt;
    button_t *start;
    button_t *opts;
}menu_t;


game_t *game_create(sfRenderWindow *window);
menu_t *menu_create(void);

void init_button(menu_t *menu);
void button_event(button_t *button, sfEvent *event);

void game_loop(game_t *game, sfRenderWindow *window, sfEvent event);
void menu_loop(menu_t *menu, sfRenderWindow *main_menu, sfEvent event);

void game_destroy(game_t *game);
void menu_destroy(menu_t *menu);

void player_handle_shoot(player_t *player, game_t *game);

#endif /* !MY_HUNTER_H_ */
