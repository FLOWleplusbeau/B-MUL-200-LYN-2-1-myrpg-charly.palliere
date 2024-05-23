/*
** EPITECH PROJECT, 2023
** B-MUL-100-LYN-1-1-myhunter-florian.reynaud
** File description:
** main
*/
#include <SFML/Audio.h>
#include <SFML/Graphics.h>
#include <SFML/Graphics/RenderWindow.h>
#include <SFML/Graphics/Types.h>
#include <SFML/System/Vector2.h>
#include <SFML/Window/VideoMode.h>
#include <SFML/Window/Window.h>
#include <string.h>
#include "../include/my_rpg.h"
#include "../include/my.h"

static void put_description(void)
{
    my_putstr("HUNTER\n");
    my_putstr("\n");
    my_putstr("kill the most amount of ducks\n");
    my_putstr("\n");
    my_putstr("COMMANDS:\n");
    my_putstr("    -Right click = SHOOT\n");
    my_putstr("    -Left click / R = RELOAD\n");
    my_putstr("    -Enter = CONTINUE\n");
}

static int do_game(void)
{
    sfVideoMode mode = {1920, 1080, 32};
    sfRenderWindow *window;
    sfEvent event;
    game_t *game = game_create(window);

    window = sfRenderWindow_create(mode, "Space Breakout", sfClose | sfFullscreen, 0);
    sfRenderWindow_setFramerateLimit(window, 60);
    game = game_create(window);
    game->window = window;
    while (sfRenderWindow_isOpen(window)){
        game_loop(game, window, event);
    }
    game_destroy(game);
    sfRenderWindow_destroy(window);
    return 0;
}

static int do_menu(void)
{
    sfEvent event;
    menu_t *menu = menu_create();
    settings_t *settings = init_settings();

    settings->window = sfRenderWindow_create((sfVideoMode){settings->size.x, settings->size.y, 32}, "Space Breakout", sfClose, 0);
    sfRenderWindow_setFramerateLimit(settings->window, 60);
    init_button(menu);
    while (sfRenderWindow_isOpen(settings->window)) {
        menu_loop(menu, event, settings);
    }
    menu_destroy(menu);
    sfRenderWindow_destroy(settings->window);
    return 0;
}

int main(int ac, char **av)
{
    int return_code = 0;

    if (ac == 2 && my_strcmp(av[1], "-h") == 0){
        put_description();
    } else {
        return_code = do_menu();
    }
    return return_code;
}
