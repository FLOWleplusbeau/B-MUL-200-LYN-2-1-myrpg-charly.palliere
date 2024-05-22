/*
** EPITECH PROJECT, 2024
** main_game
** File description:
** camera
*/

#include "../../include/my_rpg.h"
#include "../../include/my.h"
#include "../../include/map.h"
#include <string.h>
#include <SFML/Graphics/View.h>

int **def_csv_tab(char *buffer)
{
    char **csv_tab = my_str_in_array(buffer);
    int **int_csv;
    int count = 0;
    int len;

    int_csv = malloc(sizeof(int *) * MAP_SIZE);
    for (int i = 0; i < MAP_SIZE; i++)
        int_csv[i] = malloc(sizeof(int) * MAP_SIZE);
    for (int i = 0; i < MAP_SIZE; i ++)
        for (int j = 0; j < MAP_SIZE; j++) {
            int_csv[i][j] = my_getnbr(csv_tab[count]);
            count++;
        }
    return int_csv;
}

int **open_csv(char *path)
{
    int file = open(path, O_RDONLY);
    int len_v;
    struct stat len_s;
    char *buffer;
    int **csv;

    stat(path, &len_s);
    len_v = len_s.st_size;
    buffer = malloc(sizeof(char) * (len_v + 1));
    read(file, buffer, len_v);
    buffer[len_v] = '\0';
    csv = def_csv_tab(buffer);
    close(file);
    return csv;
}

sfSprite ***create_calc(sfTexture *tileTextures, int **csv)
{
    sfSprite ***calc = malloc(sizeof(sfSprite **) * MAP_SIZE);
    int tile_id;

    if (!calc || !csv) {
        printf("Not enought memory for loading the map.");
        return NULL;
    }
    for (int i = 0; i < MAP_SIZE; i++)
        calc[i] = malloc(sizeof(sfSprite *) * MAP_SIZE);
    for (int i = 0; i < MAP_SIZE; i++)
        for (int j = 0; j < MAP_SIZE; j++) {
            calc[i][j] = sfSprite_create();
            sfSprite_setTexture(calc[i][j], tileTextures, sfTrue);
            sfSprite_setTextureRect(calc[i][j],
            (sfIntRect){(csv[i][j] % 145) * 48,
            (csv[i][j] / 145) * 48, 48, 48});
            sfSprite_setPosition(calc[i][j],
            (sfVector2f){j * 48, i * 48});
        }
    return calc;
}

int def_csv(map_t *map, char *path)
{
    int **csv;

    csv = malloc(sizeof(int *) * MAP_SIZE);
    for (int i = 0; i < MAP_SIZE; i++)
        csv[i] = malloc(sizeof(int) * MAP_SIZE);
    csv = open_csv(path);
    map->calc = create_calc(map->tileset, csv);
    if (!map->calc) {
        printf("Not enought memory for loading the map.\n");
        return 84;
    }
    for (int i = 0; i < MAP_SIZE; i++)
        free(csv[i]);
    free(csv);
    return 0;
}
