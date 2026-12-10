#include "../include/game.h"
#include "../include/types.h"
#include "raylib.h"

int main() {
  InitWindow(SCREEN_WIDTH, SCREEN_HEIGHT, "test");
  InitAudioDevice();
  SetTargetFPS(60);

  GameContext game = {0};
  initGame(&game);

  while (!WindowShouldClose()) {
    updateGame(&game);
    drawGame(&game);
  }

  closeGame(&game);
  CloseAudioDevice();
  CloseWindow();

  return 0;
}
