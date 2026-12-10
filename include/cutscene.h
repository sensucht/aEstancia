#ifndef CUSTSCENE_H
#define CUSTSCENE_H

#include "types.h"

void initCutscene(CutsceneManager *manager);
void startCutscene(GameContext *game, CutsceneType type);
void updateCutscene(GameContext *game);
void drawCutscene(const GameContext *game);

#endif // !CUSTSCENE_H
