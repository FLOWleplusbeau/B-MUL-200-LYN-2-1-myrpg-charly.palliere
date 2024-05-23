/*
** EPITECH PROJECT, 2024
** B-MUL-200-LYN-2-1-myrpg-charly.palliere
** File description:
** collision
*/

#include "../../include/my_rpg.h"

void collision_bullet_mob(game_t *game, bullet_t *bullet, mob_t *mob)
{
    if (bullet->type == MOB_BULLET)
        return;
    if (check_collision(bullet->hitbox, mob->hitbox) == 1) {
        mob->health -= bullet->damage;
        game->bullet_list = destroy_bullet_by_id(game->bullet_list,
            bullet->id);
    }
}

void check_collision_bullet_mob(game_t *game)
{
    bullet_list_t *current = game->bullet_list;
    bullet_list_t *next;
    mob_list_t *current_mob = game->mob_list;
    mob_list_t *next_mob;

    while (current != NULL) {
        next = current->next;
        while (current_mob != NULL) {
            next_mob = current_mob->next;
            collision_bullet_mob(game, current->bullet, current_mob->mob);
            current_mob = next_mob;
        }
        current = next;
    }
}