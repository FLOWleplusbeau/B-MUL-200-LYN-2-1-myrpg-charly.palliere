/*
** EPITECH PROJECT, 2023
** B-MUL-100-LYN-1-1-myhunter-florian.reynaud
** File description:
** my_hunter
*/

#ifndef DIAL_H_
    #define DIAL_H_

    #include <SFML/Graphics.h>
    #include "camera.h"
    #include <fcntl.h>
    #include <unistd.h>
    #include <stdlib.h>
    #include <stdio.h>
    #include <sys/types.h>
    #include <sys/stat.h>

typedef struct game_s game_t;

typedef struct conv_s {
    char *character;
    char *content;
    struct conv_s *next;
}conv_t;

typedef struct dial_s {
    sfRectangleShape* dialBox;
    sfFont* font;
    sfText* nameText;
    sfText* dialText;
    conv_t *conv;
}dial_t;

typedef struct ui_s {
    sfRenderWindow *window;
    cam_t *cam;
    dial_t *dial;
}ui_t;

conv_t *open_txt_file(char *path);

void set_text(game_t *game);
void txt_update(sfEvent event, game_t *game);
void txt_display(sfRenderWindow *window, game_t *game);
void dial_destroy(game_t *game);

#endif /* !DIAL_H_ */
