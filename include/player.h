/*
** EPITECH PROJECT, 2024
** B-MUL-200-LYN-2-1-myrpg-charly.palliere
** File description:
** player
*/
#include <SFML/Graphics.h>
#include <SFML/Audio.h>
#include <SFML/Graphics/Types.h>
#include <SFML/System/Vector2.h>

#ifndef PLAYER_H_
    #define PLAYER_H_

typedef struct player_s {
    sfRectangleShape *sprite;
    sfIntRect hitbox;
    sfVector2f pos;
    sfVector2f direction;
    int speed;
    int alive;
}player_t;

player_t *player_create(sfVector2f pos);
void player_display(player_t *player, sfRenderWindow *window);
void player_destroy(player_t *player);
void player_update(player_t *player);
void player_handle_movement(player_t *player);

#endif /* !PLAYER_H_ */
