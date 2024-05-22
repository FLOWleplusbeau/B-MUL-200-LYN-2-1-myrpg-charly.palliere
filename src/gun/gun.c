/*
** EPITECH PROJECT, 2024
** B-MUL-200-LYN-2-1-myrpg-charly.palliere
** File description:
** gun
*/

#include "../../include/my_rpg.h"
#include <SFML/Graphics/Types.h>
#include <SFML/Graphics/View.h>
#include <SFML/System/Clock.h>
#include <SFML/System/Types.h>
#include <SFML/System/Vector2.h>
#include <stdlib.h>
#include "../../include/utils.h"

gun_t *gun_create(gun_blueprint_t *blueprint)
{
    gun_t *gun = malloc(sizeof(gun_t));

    gun->ammo = blueprint->max_ammo;
    gun->max_ammo = blueprint->max_ammo;
    gun->damage = blueprint->damage;
    gun->fire_rate = blueprint->fire_rate;
    gun->reload_time = blueprint->reload_time;
    gun->bullet_speed = blueprint->bullet_speed;
    gun->reloading = 0;
    gun->clock = sfClock_create();
    return gun;
}

static void gun_update_direction(gun_t *gun, sfVector2f playe_pos,
    sfVector2f mouse_pos, sfView *view)
{
    sfVector2f view_center = sfView_getCenter(view);
    sfVector2f view_size = sfView_getSize(view);

    mouse_pos.x += view_center.x - view_size.x / 2;
    mouse_pos.y += view_center.y - view_size.y / 2;
    gun->direction.x = mouse_pos.x - playe_pos.x;
    gun->direction.y = mouse_pos.y - playe_pos.y;
    gun->direction = vector_normalize(gun->direction);
}

static void gun_update_reload(gun_t *gun)
{
    int time;

    if (!gun->reloading)
        return;
    time = sfClock_getElapsedTime(gun->clock).microseconds;
    if (time > gun->reload_time){
        sfClock_restart(gun->clock);
        gun->ammo = gun->max_ammo;
        gun->reloading = 0;
    }
}

void gun_update(gun_t *gun, sfVector2f player_pos,
    sfVector2f mouse_pos, sfView *view)
{
    gun_update_direction(gun, player_pos, mouse_pos, view);
    gun_update_reload(gun);
    gun->pos = (sfVector2f){
        player_pos.x + (PLAYER_TOTAL_WIDTH / 2) + gun->direction.x * 20,
        player_pos.y + (PLAYER_TOTAL_HEIGHT / 2) + gun->direction.y * 20};
}

void gun_destroy(gun_t *gun)
{
    sfClock_destroy(gun->clock);
    free(gun);
}

void gun_shoot(gun_t *gun, game_t *game)
{
    bullet_t *bullet;
    int time = sfClock_getElapsedTime(gun->clock).microseconds;

    if (time < gun->fire_rate || gun->ammo <= 0)
        return;
    sfClock_restart(gun->clock);
    bullet = bullet_create(gun->pos, gun->direction,
        5, gun->damage);
    game->bullet_list = add_bullet_to_bullet_list(game->bullet_list, bullet);
    gun->ammo--;
}
