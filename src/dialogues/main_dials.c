/*
** EPITECH PROJECT, 2024
** main_game
** File description:
** dialogues destroy
*/

#include "../../include/my_rpg.h"

void main_dials(dial_spawner_t *spawner, game_t *game)
{
    static int ficha = 0;

    if (game->player->pieces == 3 && ficha != 3 && game->freeze_game == 0) {
        game->ui->dial->conv = open_txt_file(spawner->path);
        ficha = game->player->pieces;
    }
}
