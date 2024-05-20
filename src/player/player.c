/*
** EPITECH PROJECT, 2024
** B-MUL-200-LYN-2-1-myrpg-charly.palliere
** File description:
** player
*/

#include "../../include/my_rpg.h"
#include "../../include/player.h"
#include "../../include/utils.h"
#include <SFML/Graphics/Color.h>
#include <SFML/Graphics/RectangleShape.h>
#include <SFML/Graphics/RenderWindow.h>
#include <SFML/Graphics/Types.h>
#include <SFML/System/Vector2.h>
#include <SFML/Window/Keyboard.h>
#include <stdio.h>
#include <stdlib.h>

player_t *player_create(sfVector2f pos)
{
    player_t *player = malloc(sizeof(player_t));

    player->pos = pos;
    player->speed = 3;
    player->alive = 1;
    player->sprite = sfRectangleShape_create();
    sfRectangleShape_setSize(player->sprite, (sfVector2f){30, 60});
    player->hitbox = (sfIntRect){pos.x, pos.y, 30, 60};
    player->last_pos = pos;
    sfRectangleShape_setFillColor(player->sprite, sfWhite);
    player->gun = gun_create(10, 5);
    return player;
}

void player_display(player_t *player, sfRenderWindow *window)
{
    sfRenderWindow_drawRectangleShape(window, player->sprite, NULL);
}

void player_set_pos(player_t *player, sfVector2f pos)
{
    player->last_pos = player->pos;
    player->pos = pos;
    sfRectangleShape_setPosition(player->sprite, player->pos);
    player->hitbox = (sfIntRect){pos.x, pos.y, 30, 60};
}

void player_update(player_t *player, sfRenderWindow *window, sfView *view)
{
    sfVector2f mouse_pos = (sfVector2f){
        sfMouse_getPositionRenderWindow(window).x,
        sfMouse_getPositionRenderWindow(window).y
        };

    player_set_pos(player, (sfVector2f){player->pos.x + player->speed * player->direction.x, player->pos.y + player->speed * player->direction.y});
    sfRectangleShape_setPosition(player->sprite, player->pos);
    gun_update(player->gun, player->pos, mouse_pos, view);
}

void player_destroy(player_t *player)
{
    sfRectangleShape_destroy(player->sprite);
    free(player);
}
