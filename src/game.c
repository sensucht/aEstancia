#include "../include/game.h"
#include "raylib.h"

void initGame(GameContext *game) { game->state = MENU; }

void updateGame(GameContext *game) {
  (void)game; // Silences "unused parameter" compiler warnings
}

void drawGame(const GameContext *game) {
  (void)game;
  BeginDrawing();
  ClearBackground(BLACK);
  DrawText("Skeleton Build Working!", 20, 20, 20, WHITE);
  EndDrawing();
}

void closeGame(GameContext *game) { (void)game; }

void startNewRun(GameContext *game) { (void)game; }
bool saveProgress(GameContext *game) {
  (void)game;
  return false;
}
bool loadGame(GameContext *game) {
  (void)game;
  return false;
}
void triggerGameOver(GameContext *game, bool isEnding) {
  (void)game;
  (void)isEnding;
}
