#include "../include/map.h"

void initMap(GameContext *game) {
  generateManor(&game->manorMap);
  game->activeMap = &game->manorMap;
}

void generateManor(Map *manor) {
  const char *testLayout[15] = {
      "####################", "#..................#", "#..####......####..#",
      "#..#..#......#..#..#", "#..#..D......D..#..#", "#..####......####..#",
      "#..................#", "#........C.........#", "#..................#",
      "#..####......####..#", "#..#..D......D..#..#", "#..#..#......#..#..#",
      "#..####......####..#", "#........S.........#", "####################"};

  int i, k;
  manor->id = -1;
  manor->width = 20;
  manor->height = 15;
  manor->doorCount = 0;

  for (i = 0; i < manor->height; i++) {
    for (k = 0; k < manor->width; k++) {
      char tile = testLayout[i][k];
      manor->grid[i][k] = tile;

      // records door cordinates so monster and room transitions know where to
      // happen
      if (tile == DOOR && manor->doorCount < MAX_DOORS) {
        manor->doorCoords[manor->doorCount] = (Vector2){(float)i, (float)k};
        manor->doorCount++;
      }
    }
  }
}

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
  (void)assets;
  (void)camera;

  int i, k;

  for (i = 0; i < map->height; i++) {
    for (k = 0; k < map->width; k++) {
      char tile = map->grid[i][k];
      Color tileColor = DARKGRAY;

      switch (tile) {
      case WALL:
        tileColor = GRAY;
        break;
      case DOOR:
        tileColor = BROWN;
        break;
      case CLOSET:
        tileColor = DARKBLUE;
        break;
      case BED:
        tileColor = MAROON;
        break;
      case SAVE:
        tileColor = GOLD;
        break;
      }

      int px = i * TILE_SIZE;
      int py = k * TILE_SIZE;

      DrawRectangle(px, py, TILE_SIZE, TILE_SIZE, tileColor);
      DrawRectangleLines(px, py, TILE_SIZE, TILE_SIZE, BLACK);
    }
  }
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
