/*
** EPITECH PROJECT, 2024
** B-MUL-200-LYN-2-1-myrpg-charly.palliere
** File description:
** player
*/

 #include "../include/my_rpg.h"
#include "../include/player.h"
#include "../include/utils.h"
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
    sfRectangleShape_setFillColor(player->sprite, sfWhite);
    player->gun = gun_create(10, 5);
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

void player_handle_shoot(player_t *player, game_t *game)
{
    bullet_t *bullet;

    if (sfClock_getElapsedTime(player->gun->last_shot).microseconds < 500000)
        return;
    sfClock_restart(player->gun->last_shot);
    bullet = bullet_create(player->pos, player->gun->direction, 5, player->gun->damage);
    game->bullet_list = add_bullet_to_bullet_list(game->bullet_list, bullet);
}

void player_update(player_t *player, sfRenderWindow *window, sfView *view)
{
    sfVector2f mouse_pos = (sfVector2f){sfMouse_getPositionRenderWindow(window).x,
        sfMouse_getPositionRenderWindow(window).y};

    player->pos.x += player->direction.x * player->speed;
    player->pos.y += player->direction.y * player->speed;
    sfRectangleShape_setPosition(player->sprite, player->pos);
    gun_update_direction(player->gun, player->pos, mouse_pos, view);
}

void player_destroy(player_t *player)
{
    sfRectangleShape_destroy(player->sprite);
    free(player);
}
