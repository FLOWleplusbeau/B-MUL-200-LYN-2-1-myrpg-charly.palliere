/*
** EPITECH PROJECT, 2024
** B-MUL-200-LYN-2-1-myrpg-charly.palliere
** File description:
** player
*/
#include <SFML/Graphics.h>
#include <SFML/Audio.h>
#include <SFML/Graphics/Types.h>
#include <SFML/System/Types.h>
#include <SFML/System/Vector2.h>

#ifndef PLAYER_H_
    #define PLAYER_H_

    #define PLAYER_TEXTURE_WIDTH 32
    #define PLAYER_TEXTURE_HEIGHT 32
    #define PLAYER_TOTAL_WIDTH 128
    #define PLAYER_TOTAL_HEIGHT 128

typedef struct game_s game_t;

typedef struct gun_s {
    sfVector2f pos;
    sfVector2f direction;
    int damage;
    int max_ammo;
    int ammo;
    int fire_rate;
    int reload_time;
    int reloading;
    sfClock *clock;
} gun_t;

gun_t *gun_create(int ammo, int damage);
void gun_update(gun_t *gun, sfVector2f playe_pos,
    sfVector2f mouse_pos, sfView *view);
void gun_destroy(gun_t *gun);
void gun_shoot(gun_t *gun, game_t *game);

typedef struct player_s {
    sfSprite *sprite;
    sfTexture *texture;
    sfIntRect texture_rect;
    sfIntRect hitbox;
    sfClock *texture_clock;
    sfVector2f pos;
    sfVector2f last_pos;
    sfVector2f direction;
    gun_t *gun;
    int speed;
    int alive;
}player_t;

player_t *player_create(sfVector2f pos);
void player_display(player_t *player, sfRenderWindow *window);
void player_destroy(player_t *player);
void player_update(player_t *player, sfRenderWindow *window, sfView *view);
void player_handle_input(player_t *player, game_t *game);
void player_set_pos(player_t *player, sfVector2f pos);

#endif /* !PLAYER_H_ */
