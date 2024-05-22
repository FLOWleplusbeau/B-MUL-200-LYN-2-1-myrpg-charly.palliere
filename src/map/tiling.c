/*
** EPITECH PROJECT, 2024
** main_game
** File description:
** camera
*/

#include "../../include/my_rpg.h"
#include "../../include/map.h"

map_t *gen_map(void)
{
    map_t *map = malloc(sizeof(map_t));
    int tileCount = 0;
    char *asset = "assets/assets_space_map.png";

    map->tileset = sfTexture_createFromFile(asset, NULL);
    def_csv(map, "assets/csv/map_space_breakout_Tuiles.csv");
    return map;
}
