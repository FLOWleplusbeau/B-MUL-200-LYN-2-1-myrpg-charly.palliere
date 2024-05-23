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
