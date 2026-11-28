#ifndef DIJKSTRA_H
#define DIJKSTRA_H

#include "graph.h"

extern int distArray[V];
extern bool visited[V];
extern int parentNode[V];

void dijkstra(int source);

#endif
