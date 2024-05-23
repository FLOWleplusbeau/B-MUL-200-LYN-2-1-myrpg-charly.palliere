/*
** EPITECH PROJECT, 2024
** B-MUL-200-LYN-2-1-myrpg-charly.palliere
** File description:
** utils
*/

#include <SFML/Graphics.h>
#include <math.h>

sfVector2f vector_normalize(sfVector2f vector)
{
    float magnitude = sqrt(vector.x * vector.x + vector.y * vector.y);

    if (magnitude != 0.0f) {
        vector.x /= magnitude;
        vector.y /= magnitude;
    }
    return vector;
}

float vector_get_angle(sfVector2f vector)
{
    return atan2(vector.y, vector.x) * 180 / M_PI;
}

int check_collision(sfIntRect rect1, sfIntRect rect2)
{
    if (rect1.left < rect2.left + rect2.width &&
        rect1.left + rect1.width > rect2.left &&
        rect1.top < rect2.top + rect2.height &&
        rect1.top + rect1.height > rect2.top)
        return 1;
    return 0;
}
