/*
** EPITECH PROJECT, 2024
** B-MUL-200-LYN-2-1-myrpg-charly.palliere
** File description:
** bullets
*/

#include "../include/my_rpg.h"
#include <SFML/Graphics/RenderWindow.h>
#include <SFML/Graphics/Types.h>
#include <SFML/System/Vector2.h>
#include <stdlib.h>

bullet_t *bullet_create(sfVector2f pos, sfVector2f direction, int speed,
    int damage)
{
    bullet_t *bullet;

    bullet = malloc(sizeof(bullet_t));
    bullet->pos = pos;
    bullet->sprite = sfRectangleShape_create();
    sfRectangleShape_setPosition(bullet->sprite, pos);
    sfRectangleShape_setSize(bullet->sprite, (sfVector2f){10, 10});
    sfRectangleShape_setFillColor(bullet->sprite, sfRed);
    bullet->hitbox = (sfIntRect){pos.x, pos.y, 10, 10};
    bullet->direction = direction;
    bullet->speed = speed;
    bullet->damage = damage;
    bullet->clock = sfClock_create();
    return bullet;
}

void bullet_update(bullet_t *bullet)
{
    sfTime time = sfClock_getElapsedTime(bullet->clock);
    float seconds = sfTime_asSeconds(time);

    bullet->pos.x += bullet->direction.x * bullet->speed;
    bullet->pos.y += bullet->direction.y * bullet->speed;
    sfRectangleShape_setPosition(bullet->sprite, bullet->pos);
    bullet->hitbox = (sfIntRect){bullet->pos.x, bullet->pos.y, 10, 10};
}

void bullet_display(bullet_t *bullet, sfRenderWindow *window)
{
    sfRenderWindow_drawRectangleShape(window, bullet->sprite, NULL);
}

void bullet_destroy(bullet_t *bullet)
{
    sfRectangleShape_destroy(bullet->sprite);
    sfClock_destroy(bullet->clock);
    free(bullet);
}
