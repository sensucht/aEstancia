#ifndef LIGHTING_H
#define LIGHTING_H

#include "types.h"

void initLighting(Lighting *lighting);
void closeLighting(Lighting *lighting);
void drawFlashlightOverlay(const Lighting *lighting, const Player *player,
                           Camera2D camera);

#endif // !LIGHTING_H
