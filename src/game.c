#include "../include/game.h"
#include "../include/map.h"
#include "raylib.h"

void initGame(GameContext *game) {
  game->state = MENU;
  game->cutscene.isEnding = false;
}

void updateGame(GameContext *game) {
  switch (game->state) {
  case MENU:
    if (IsKeyPressed(KEY_ENTER)) {
      startNewRun(game);
    }
    break;
  case GAME:
    if (IsKeyPressed(KEY_K)) {
      triggerGameOver(game, false);
    } else if (IsKeyPressed(KEY_V)) {
      triggerGameOver(game, true);
    }
    break;
  case CUTSCENE:
    if (IsKeyPressed(KEY_SPACE)) {
      triggerGameOver(game, false);
    }
    break;
  case GAMEOVER:
    if (IsKeyPressed(KEY_ENTER)) {
      game->state = MENU;
    }
    break;
  }
}

void drawGame(const GameContext *game) {
  BeginDrawing();
  ClearBackground(BLACK);

  switch (game->state) {
  case MENU:
    DrawText("A ESTANCIA", 200, 160, 30, RED);
    DrawText("Press ENTER to Start", 205, 230, 20, WHITE);
    break;

  case GAME:
    DrawText("GAMEPLAY STATE", 20, 20, 20, GREEN);
    DrawText("Press [K] to Simulate Death", 20, 50, 16, LIGHTGRAY);
    DrawText("Press [V] to Simulate Ending", 20, 75, 16, LIGHTGRAY);
    drawMap(game->activeMap, &game->assets, game->camera);
    break;

  case CUTSCENE:
    DrawText("CUTSCENE PLAYING...", 200, 220, 24, YELLOW);
    break;

  case GAMEOVER:
    if (game->cutscene.isEnding) {
      DrawText("YOU ESCAPED THE MANOR", 160, 180, 26, GREEN);
    } else {
      DrawText("YOU DIED", 250, 180, 30, RED);
    }
    DrawText("Press ENTER to Return to Menu", 165, 240, 20, WHITE);
    break;
  }

  EndDrawing();
}

void closeGame(GameContext *game) { (void)game; }

void startNewRun(GameContext *game) {
  game->cutscene.isEnding = false;
  game->state = GAME;

  initMap(game);
  // later feats: call generatemanor, initplayer, initmonster and so on here
}

bool saveProgress(GameContext *game) {
  (void)game;
  return false;
}

bool loadGame(GameContext *game) {
  (void)game;
  return false;
}

void triggerGameOver(GameContext *game, bool isEnding) {
  game->cutscene.isEnding = isEnding;
  game->state = GAMEOVER;
}
