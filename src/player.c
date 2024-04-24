/*
** EPITECH PROJECT, 2024
** B-MUL-200-LYN-2-1-myrpg-charly.palliere
** File description:
** player
*/

#include "../include/player.h"
#include "../include/utils.h"
#include <SFML/Graphics/Color.h>
#include <SFML/Graphics/RectangleShape.h>
#include <SFML/Graphics/RenderWindow.h>
#include <SFML/Graphics/Types.h>
#include <SFML/System/Vector2.h>
#include <SFML/Window/Keyboard.h>
#include <stdlib.h>

player_t *player_create(sfVector2f pos)
{
    player_t *player = malloc(sizeof(player_t));

    player->pos = pos;
    player->speed = 3;
    player->alive = 1;
    player->sprite = sfRectangleShape_create();
    sfRectangleShape_setSize(player->sprite, (sfVector2f){30, 60});
    sfRectangleShape_setFillColor(player->sprite, sfWhite);
    return player;
}

void player_display(player_t *player, sfRenderWindow *window)
{
    sfRenderWindow_drawRectangleShape(window, player->sprite, NULL);
}

void player_handle_movement(player_t *player)
{
    player->direction.x = 0;
    player->direction.y = 0;
    if (sfKeyboard_isKeyPressed(sfKeyZ))
        player->direction.y += -1;
    if (sfKeyboard_isKeyPressed(sfKeyS))
        player->direction.y += 1;
    if (sfKeyboard_isKeyPressed(sfKeyD))
        player->direction.x += 1;
    if (sfKeyboard_isKeyPressed(sfKeyQ))
        player->direction.x += -1;
    player->direction = vector_normalize(player->direction);
}

void player_update(player_t *player)
{
    player->pos.x += player->direction.x * player->speed;
    player->pos.y += player->direction.y * player->speed;
    sfRectangleShape_setPosition(player->sprite, player->pos);
}

void player_destroy(player_t *player)
{
    sfRectangleShape_destroy(player->sprite);
    free(player);
}
