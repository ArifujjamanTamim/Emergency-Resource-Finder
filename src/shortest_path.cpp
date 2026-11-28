#include <iostream>
#include <climits>
#include "graph.h"
#include "dijkstra.h"
#include "shortest_path.h"
using namespace std;

// Print the route by following parentNode[] from target to source.
void printPath(int target) {
    int path[V];
    int length = 0;
    int current = target;

    while (current != -1 && length < V) {
        path[length] = current;
        length++;
        current = parentNode[current];
    }

    for (int i = length - 1; i >= 0; i--) {
        cout << location[path[i]];
        if (i > 0) {
            cout << " -> ";
        }
    }
}

// Run Dijkstra, then compare all resources in the selected category.
void findNearestResource(int source, string serviceName,
                         string resourceNames[], int resourceNodes[],
                         int resourceCount) {
    dijkstra(source);

    int nearestIndex = -1;
    int shortestDistance = INT_MAX;

    for (int i = 0; i < resourceCount; i++) {
        int node = resourceNodes[i];

        if (distArray[node] < shortestDistance) {
            shortestDistance = distArray[node];
            nearestIndex = i;
        }
    }

    cout << "\\n========== SEARCH RESULT ==========\\n";
    cout << "Service: " << serviceName << endl;

    if (nearestIndex == -1 || shortestDistance == INT_MAX) {
        cout << "No reachable resource found.\\n";
        cout << "===================================\\n";
        return;
    }

    int target = resourceNodes[nearestIndex];

    cout << "Nearest resource: " << resourceNames[nearestIndex] << endl;
    cout << "Location: " << location[target] << endl;
    cout << "Shortest distance: " << shortestDistance
         << " km (sample data)\\n";
    cout << "Shortest route: ";
    printPath(target);
    cout << "\\n===================================\\n";
}
