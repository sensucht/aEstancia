#ifndef MAP_H
#define MAP_H

#include "assets.h"
#include "raylib.h"
#include "types.h"
#include <stdbool.h>

void initMap(GameContext *game);

void generateManor(Map *manor);

bool loadStaticRoom(Map *room, int roomId, const char *filePath);

void enterStaticRoom(GameContext *game, int doorPosX, int doorPosY);
void exitStaticRoom(GameContext *game);

void drawMap(const Map *map, const AssetStorage *assets, Camera2D camera);

char getTileAt(const Map *map, int posX,
               int posY); // returns the wanted tile or TILE_WALL if out of
                          // bounds in the coordinates

bool validateMovement(const Map *map, Vector2 targetPos,
                      float hitboxSize); // compares hitbox with environment so
                                         // entities dont move out of walls

char getFacingTile(
    const Map *map, Vector2 position, MoveDirection dir, int *outX,
    int *outY); // used to see if an entity is facing an interactive object

#endif // !MAP_H
