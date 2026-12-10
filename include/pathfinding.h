#ifndef PATHFINDING_H
#define PATHFINDING_H

#include "types.h"
#include <stdbool.h>

typedef struct {
  int x, y;
  int gCost; // distance from starting node
  int hCost; // heuristic distance to target node
  int fCost; // hCost + gCost
  int parentX, parentY;
  bool closed, open;
} PathNode;

// computes shortest path on `map` from startPos to targetPos (in world pixels).
// populates `outPath` with world-pixel waypoints and returns the path length (0
// if unreachable).
int FindPathAStar(const Map *map, Vector2 startPos, Vector2 targetPos,
                  Vector2 *outPath, int maxNodes);

#endif // !PATHFINDING_H
