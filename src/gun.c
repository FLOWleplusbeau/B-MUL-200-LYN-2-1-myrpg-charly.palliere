/*
** EPITECH PROJECT, 2024
** B-MUL-200-LYN-2-1-myrpg-charly.palliere
** File description:
** gun
*/

#include "../include/player.h"
#include <SFML/Graphics/Types.h>
#include <SFML/Graphics/View.h>
#include <SFML/System/Clock.h>
#include <SFML/System/Types.h>
#include <SFML/System/Vector2.h>
#include <stdlib.h>
#include <stdio.h>
#include "../include/utils.h"

gun_t *gun_create(int ammo, int damage)
{
    gun_t *gun = malloc(sizeof(gun_t));

    gun->ammo = ammo;
    gun->damage = damage;
    gun->last_shot = sfClock_create();
    return gun;
}

void gun_update_direction(gun_t *gun, sfVector2f playe_pos, sfVector2f mouse_pos, sfView *view)
{
    sfVector2f view_center = sfView_getCenter(view);
    sfVector2f view_size = sfView_getSize(view);

    mouse_pos.x += view_center.x - view_size.x / 2;
    mouse_pos.y += view_center.y - view_size.y / 2;
    gun->direction.x = mouse_pos.x - playe_pos.x;
    gun->direction.y = mouse_pos.y - playe_pos.y;
    gun->direction = vector_normalize(gun->direction);
    printf("Mouse position: (%.2f, %.2f)\n", mouse_pos.x, mouse_pos.y);
    printf("Gun direction: (%.2f, %.2f)\n", gun->direction.x, gun->direction.y);
}

void gun_destroy(gun_t *gun)
{
    sfClock_destroy(gun->last_shot);
    free(gun);
}