#ifndef GAME_H
#define GAME_H

#include "types.h"
#include <stdbool.h>

void initGame(GameContext *game);
void updateGame(GameContext *game);
void drawGame(const GameContext *game);
void closeGame(GameContext *game);

//----------- Core Game and save management ------------------------------

void startNewRun(GameContext *game);
bool saveProgress(GameContext *game);
bool loadGame(GameContext *game);
void triggerGameOver(GameContext *game, bool isEnding);

#endif // !GAME_H
