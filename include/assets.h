#ifndef ASSETS_H
#define ASSETS_H

#include "raylib.h"
#include "types.h"
#include <stdbool.h>

bool loadGameAssets(AssetStorage *assets);
void unloadGameAssets(AssetStorage *assets);

#endif // !ASSETS_H
