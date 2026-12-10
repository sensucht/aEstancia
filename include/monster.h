#ifndef MONSTER_H
#define MONSTER_H

#include "assets.h"
#include "types.h"

void initMonster(Monster *monster);
void spawnMonster(Monster *monster, const Map *manorMap);
void updateMonster(GameContext *game);
void drawMonster(const Monster *monster, const AssetStorage *assets);

#endif // !MONSTER_H
