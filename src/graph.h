#ifndef GRAPH_H
#define GRAPH_H

#include <string>
using namespace std;

const int V = 8;

// Location names and weighted graph (sample distances in KM).
extern string location[V];
extern int graph[V][V];

// Sample emergency resources and their graph-node numbers.
extern string hospitalNames[];
extern int hospitalNodes[];
extern const int HOSPITAL_COUNT;

extern string fireNames[];
extern int fireNodes[];
extern const int FIRE_COUNT;

extern string ambulanceNames[];
extern int ambulanceNodes[];
extern const int AMBULANCE_COUNT;

extern string policeNames[];
extern int policeNodes[];
extern const int POLICE_COUNT;

void showLocations();

#endif
