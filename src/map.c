#include "../include/map.h"

void initMap(GameContext *game) { (void)game; }

void generateManor(Map *manor) { (void)manor; }

bool loadStaticRoom(Map *room, int roomId, const char *filePath) {
  (void)room;
  (void)roomId;
  (void)filePath;
  return false;
}

void enterStaticRoom(GameContext *game, int doorPosX, int doorPosY) {
  (void)game;
  (void)doorPosX;
  (void)doorPosY;
}

void exitStaticRoom(GameContext *game) { (void)game; }

void drawMap(const Map *map, const AssetStorage *assets, Camera2D camera) {
  (void)map;
  (void)assets;
  (void)camera;
}

char getTileAt(const Map *map, int posX, int posY) {
  (void)map;
  (void)posX;
  (void)posY;
  return WALL;
}

bool validateMovement(const Map *map, Vector2 targetPos, float hitboxSize) {
  (void)map;
  (void)targetPos;
  (void)hitboxSize;
  return false;
}

char getFacingTile(const Map *map, Vector2 position, MoveDirection dir,
                   int *outX, int *outY) {
  (void)map;
  (void)position;
  (void)dir;
  (void)outX;
  (void)outY;
  return WALL;
}
