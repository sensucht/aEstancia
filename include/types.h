#ifndef TYPES_H
#define TYPES_H

#include "raylib.h"
#include <stdbool.h>

// Screen related constants
#define SCREEN_WIDTH 640
#define SCREEN_HEIGHT 480

// Map related constants
#define TILE_SIZE 32
#define MAX_MAP_WIDTH 64
#define MAX_MAP_HEIGHT 64
#define MAX_DOORS 12
#define MAX_PATH_NODES 512

// Map matrix symbols
#define WALL '#'
#define FLOOR '.'
#define DOOR 'D'
#define CLOSET 'C'
#define BED 'B'
#define SAVE 'S'

// Enums used

typedef enum { MENU, GAME, CUTSCENE, GAMEOVER } GameState;

typedef enum { // matches the correlated rows in the spritesheet for different
               // move directions
  DOWN = 0,
  UP = 1,
  LEFT = 2,
  RIGHT = 3
} MoveDirection;

typedef enum {
  NONE,
  JUMPSCARE,     // instakill
  FAKEJUMPSCARE, // when player is found hiding by monster
  ENDING         // if escaped the manor
} CutsceneType;

typedef enum { DORMANT, CHASING, PATROL } MonsterState;

/*
 * ========================================================
 * ENTITY STRUCTS
 * ========================================================
 */

typedef struct {
  int currentStep; // maps to sprites in MoveDirection
  float frameTimer;
  float frameSpeed;
} SpriteAnim;

typedef struct {
  Vector2 position;
  float speed;
  MoveDirection dir;
  bool isMoving;
  bool isHiding;
  int currentRoomId; // -1 = main manor, 0 ... N = static rooms
  SpriteAnim anim;
} Player;

typedef struct {
  Vector2 position;
  float speed;
  MoveDirection dir;
  MonsterState state;
  int currentRoomId; // same as the player
  float spawnTimer;
  float roomEntryDelay;
  Vector2 path[MAX_PATH_NODES];
  int pathLength;
  int currentPathIndex;
  float pathUpdateTimer;
  SpriteAnim anim;
} Monster;

/*
 *===============================================================
 * MAP, ASSETS & MASTER CONTEXT STRUCTS
 *===============================================================
 */

typedef struct {
  int id; // -1 for main manor, 0 ... N for static rooms
  int width, height;
  char grid[MAX_MAP_HEIGHT][MAX_MAP_WIDTH];
  Vector2 doorCoords[MAX_DOORS]; // tracks door locations (helps with monster
                                 // spawning)
  int doorCount;
} Map;

typedef struct {
  Texture2D titleBanner;
  Texture2D playerSheet;
  Texture2D monsterSheet;
  Texture2D tileset;
  Texture2D jumpscareArt;
  Texture2D fakeJumpscareArt;
  Sound footsteps;
  Sound jumpscareSfx;
  Sound doorSfx;
  Sound monsterBreakSfx;
  Music manorAmbience;
  Music chaseMusic;
  bool isLoaded;
} AssetStorage;

typedef struct {
  CutsceneType type;
  float timer;
  float duration;
  bool isEnding; // lets the State GAMEOVER know wether its death or victory
} CutsceneManager;

typedef struct {
  RenderTexture2D darkness;
  float flashlightRange;
  float flashlightAngle;
} Lighting;

typedef struct {
  GameState state;
  AssetStorage assets;
  Map manorMap;
  Map staticRooms[MAX_DOORS];
  Map *activeMap; // points to whichever map the player is currently in;
  Vector2 returnManorPosition; // where to place a player when they exit a room
  Player player;
  Monster monster;
  CutsceneManager cutscene;
  Lighting lighting;
  Camera2D camera;
} GameContext;

#endif // !TYPES_H
