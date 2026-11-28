#ifndef SHORTEST_PATH_H
#define SHORTEST_PATH_H

#include <string>
using namespace std;

void printPath(int target);

void findNearestResource(int source, string serviceName,
                         string resourceNames[], int resourceNodes[],
                         int resourceCount);

#endif
