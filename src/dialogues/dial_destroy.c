/*
** EPITECH PROJECT, 2024
** main_game
** File description:
** dialogues destroy
*/

#include "../../include/my_rpg.h"
#include "../../include/dial.h"

void dial_destroy(game_t *game)
{
    sfRectangleShape_destroy(game->ui->dial->dialBox);
    sfText_destroy(game->ui->dial->nameText);
    sfText_destroy(game->ui->dial->dialText);
    sfFont_destroy(game->ui->dial->font);
}
