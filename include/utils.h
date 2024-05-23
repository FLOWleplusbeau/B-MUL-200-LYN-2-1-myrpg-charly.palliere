/*
** EPITECH PROJECT, 2024
** B-MUL-200-LYN-2-1-myrpg-charly.palliere
** File description:
** utils
*/
#include <SFML/System/Vector2.h>
#include <SFML/Graphics/Rect.h>
#include <SFML/Graphics/RenderWindow.h>

#ifndef UTILS_H_
    #define UTILS_H_

sfVector2f vector_normalize(sfVector2f vector);
float vector_get_angle(sfVector2f vector);
int check_collision(sfIntRect rect1, sfIntRect rect2);
void display_hitbox(sfIntRect hitbox, sfRenderWindow *window);

#endif /* !UTILS_H_ */
