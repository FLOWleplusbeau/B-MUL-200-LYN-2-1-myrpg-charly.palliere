/*
** EPITECH PROJECT, 2023
** B-MUL-100-LYN-1-1-myhunter-florian.reynaud
** File description:
** my_hunter
*/

#ifndef UI_H_
    #define UI_H_

    #include "my_rpg.h"
    #include "dial.h"

typedef struct ui_s {
    sfRenderWindow *window;
    cam_t *cam;
    dial_t *dial;
}ui_t;

#endif /* !UI_H_ */
