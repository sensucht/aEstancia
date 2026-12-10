#ifndef PLAYER_H
#define PLAYER_H

#include "assets.h"
#include "types.h"

void initPlayer(Player *player, Vector2 startPos);
void updatePlayer(GameContext *game);
void drawPlayer(const Player *player, const AssetStorage *assets);

#endif // !PLAYER_H
