/*
** EPITECH PROJECT, 2024
** B-MUL-200-LYN-2-1-myrpg-charly.palliere
** File description:
** collision
*/

#include "../../include/my_rpg.h"
#include "../../include/map.h"

void rm_last_door(game_t *game)
{
    game->obstacle_list = game->obstacle_list->next;
}

void doors_update(game_t *game)
{
    static int prev_key = 0;

    if (game->player->keys == 0 && game->player->xp >= XP_GAIN * 2)
        game->player->keys++;
    if (prev_key != game->player->keys && prev_key != 3) {
        rm_last_door(game);
        prev_key = game->player->keys;
    }
}

void add_door_coll(game_t *game)
{
    game->obstacle_list = add_obstacle_to_obstacle_list(
        game->obstacle_list,
        obstacle_create((sfVector2f){5616, 4032}));
    game->obstacle_list = add_obstacle_to_obstacle_list(
        game->obstacle_list,
        obstacle_create((sfVector2f){3792, 4828}));
    game->obstacle_list = add_obstacle_to_obstacle_list(
        game->obstacle_list,
        obstacle_create((sfVector2f){4176, 6336}));
}
