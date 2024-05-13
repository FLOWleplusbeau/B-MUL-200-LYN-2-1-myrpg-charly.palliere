/*
** EPITECH PROJECT, 2024
** B-MUL-200-LYN-2-1-myrpg-charly.palliere
** File description:
** shoot
*/

#include "../../include/my_rpg.h"
#include "../../include/player.h"
#include "../../include/utils.h"

void player_handle_shoot(player_t *player, game_t *game)
{
    bullet_t *bullet;

    if (sfClock_getElapsedTime(player->gun->last_shot).microseconds < 500000)
        return;
    sfClock_restart(player->gun->last_shot);
    bullet = bullet_create(player->pos, player->gun->direction,
        5, player->gun->damage);
    game->bullet_list = add_bullet_to_bullet_list(game->bullet_list, bullet);
}
