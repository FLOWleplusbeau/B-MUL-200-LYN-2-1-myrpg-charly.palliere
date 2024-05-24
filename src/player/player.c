/*
** EPITECH PROJECT, 2024
** B-MUL-200-LYN-2-1-myrpg-charly.palliere
** File description:
** player
*/

#include "../../include/my_rpg.h"
#include "../../include/player.h"
#include "../../include/utils.h"
#include <SFML/System/Clock.h>
#include <stdio.h>
#include <stdlib.h>

static void player_create_sprite(player_t *player, sfVector2f pos)
{
    int h_ratio = PLAYER_TOTAL_HEIGHT / PLAYER_TEXTURE_HEIGHT;
    int w_ratio = PLAYER_TOTAL_WIDTH / PLAYER_TEXTURE_WIDTH;

    player->sprite = sfSprite_create();
    player->texture = sfTexture_createFromFile("assets/player.png", NULL);
    sfSprite_setTexture(player->sprite, player->texture, sfFalse);
    player->texture_rect = (sfIntRect){0, 0,
        PLAYER_TEXTURE_WIDTH, PLAYER_TEXTURE_HEIGHT};
    sfSprite_setTextureRect(player->sprite, player->texture_rect);
    sfSprite_setScale(player->sprite, (sfVector2f){w_ratio, h_ratio});
    player->hitbox = (sfIntRect){
        pos.x + ((float)PLAYER_TOTAL_WIDTH / 4),
        pos.y + ((float)PLAYER_TOTAL_HEIGHT / 4),
        PLAYER_TOTAL_WIDTH / 2, PLAYER_TOTAL_HEIGHT / 2};
}

player_t *player_create(sfVector2f pos)
{
    player_t *player = malloc(sizeof(player_t));

    player->pos = pos;
    player->speed = 3;
    player->alive = 1;
    player->health = 100;
    player->health_max = 100;
    player->texture_clock = sfClock_create();
    player->last_pos = pos;
    player->gun = gun_create(get_gun_blueprint("pistol"));
    player_create_sprite(player, pos);
    player->death_clock = NULL;
    return player;
}

void player_display(player_t *player, sfRenderWindow *window)
{
    float angle;

    if (player->gun != NULL)
        angle = vector_get_angle(player->gun->direction);
    if (player->gun != NULL && angle < 0)
        sfRenderWindow_drawSprite(window, player->gun->sprite, NULL);
    sfRenderWindow_drawSprite(window, player->sprite, NULL);
    if (player->gun != NULL && angle >= 0)
        sfRenderWindow_drawSprite(window, player->gun->sprite, NULL);
}

void player_set_pos(player_t *player, sfVector2f pos)
{
    player->last_pos = player->pos;
    player->pos = pos;
    sfSprite_setPosition(player->sprite, player->pos);
    player->hitbox.top = player->pos.y + ((float)PLAYER_TOTAL_WIDTH / 4);
    player->hitbox.left = player->pos.x + ((float)PLAYER_TOTAL_HEIGHT / 4);
}

static int player_update_texture_rect_direction_x(player_t *player)
{
    if (player->direction.x > 0){
        if (player->direction.y > 0)
            player->texture_rect.top = PLAYER_TEXTURE_HEIGHT * 1;
        if (player->direction.y == 0)
            player->texture_rect.top = PLAYER_TEXTURE_HEIGHT * 2;
        if (player->direction.y < 0)
            player->texture_rect.top = PLAYER_TEXTURE_HEIGHT * 3;
        return 1;
    }
    if (player->direction.x < 0){
        if (player->direction.y < 0)
            player->texture_rect.top = PLAYER_TEXTURE_HEIGHT * 5;
        if (player->direction.y == 0)
            player->texture_rect.top = PLAYER_TEXTURE_HEIGHT * 6;
        if (player->direction.y > 0)
            player->texture_rect.top = PLAYER_TEXTURE_HEIGHT * 7;
        return 1;
    }
    return 0;
}

static void player_update_texture_rect_direction(player_t *player)
{
    if (player_update_texture_rect_direction_x(player))
        return;
    if (player->direction.y > 0)
        player->texture_rect.top = PLAYER_TEXTURE_HEIGHT * 0;
    if (player->direction.y < 0)
        player->texture_rect.top = PLAYER_TEXTURE_HEIGHT * 4;
    if (player->direction.y == 0 && player->direction.x == 0)
        player->texture_rect.top = 0;
}

static void player_update_texture_rect(player_t *player)
{
    player_update_texture_rect_direction(player);
    if (player->texture_rect.left >= PLAYER_TEXTURE_WIDTH * 4)
        player->texture_rect.left = 0;
    else
        player->texture_rect.left += PLAYER_TEXTURE_WIDTH;
    if (player->direction.x == 0 && player->direction.y == 0)
        player->texture_rect.left = 0;
    if (!player->alive)
        player->texture_rect.left = PLAYER_TEXTURE_WIDTH * 7;
    sfSprite_setTextureRect(player->sprite, player->texture_rect);
}

void player_update(player_t *player, sfRenderWindow *window, sfView *view)
{
    if (!player->alive)
        return;
    if (sfClock_getElapsedTime(player->texture_clock).microseconds > 100000){
        player_update_texture_rect(player);
        sfClock_restart(player->texture_clock);
    }
    player_set_pos(player, (sfVector2f){
            player->pos.x + player->speed * player->direction.x,
            player->pos.y + player->speed * player->direction.y});
    sfSprite_setPosition(player->sprite, player->pos);
    if (player->gun != NULL)
        gun_update(player->gun, player->pos, window, view);
    if (player->health <= 0){
        player->alive = 0;
        player->death_clock = sfClock_create();
        player_update_texture_rect(player);
    }
}

void player_destroy(player_t *player)
{
    sfSprite_destroy(player->sprite);
    sfTexture_destroy(player->texture);
    sfClock_destroy(player->texture_clock);
    if (player->death_clock != NULL)
        sfClock_destroy(player->death_clock);
    free(player);
}
