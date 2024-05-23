/*
** EPITECH PROJECT, 2024
** B-MUL-200-LYN-2-1-myrpg-charly.palliere
** File description:
** menu
*/

#include <SFML/Graphics/Rect.h>
#include <SFML/Graphics/Types.h>
#include <SFML/System/Vector2.h>

#ifndef MENU_H_
    #define MENU_H_

enum button_state {
    NONE = 0,
    HOVER,
    PRESSED
};

typedef struct button_s {
    sfRectangleShape *rect;
    sfIntRect anim;
    sfVector2f pos;
    sfVector2f scale;
    sfTexture *txt;
    sfSprite *sprt;
    sfVector2f org_pos;
    enum button_state state;
}button_t;

#endif /* !MENU_H_ */
