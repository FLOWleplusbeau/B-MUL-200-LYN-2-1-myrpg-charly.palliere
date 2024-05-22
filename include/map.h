/*
** EPITECH PROJECT, 2023
** B-MUL-100-LYN-1-1-myhunter-florian.reynaud
** File description:
** my_hunter
*/

#ifndef MAP_H_
    #define MAP_H_
    #define CSV_N 9
    #define MAP_SIZE 200

    #include "my_rpg.h"

typedef struct map_s {
    sfTexture *tileset;
    sfSprite ***calc;
}map_t;

int def_csv(map_t *map, char *path);
map_t *gen_map(void);

#endif /* !MAP_H_ */
