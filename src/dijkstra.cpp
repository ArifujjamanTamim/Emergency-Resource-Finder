#include <climits>
#include "dijkstra.h"

int distArray[V];
bool visited[V];
int parentNode[V];

void dijkstra(int source) {
    // Step 1: Initialize all distances and parent values.
    for (int i = 0; i < V; i++) {
        distArray[i] = INT_MAX;
        visited[i] = false;
        parentNode[i] = -1;
    }

    distArray[source] = 0;

    // Step 2: Select the nearest unvisited node each time.
    for (int count = 0; count < V - 1; count++) {
        int u = -1;
        int minimum = INT_MAX;

        for (int i = 0; i < V; i++) {
            if (!visited[i] && distArray[i] < minimum) {
                minimum = distArray[i];
                u = i;
            }
            
        }

        if (u == -1) {
            break; // No more reachable unvisited nodes.
        }

        visited[u] = true;

        // Step 3: Update the distances of adjacent nodes.
        for (int v = 0; v < V; v++) {
            if (graph[u][v] > 0 && !visited[v]) {
                int newDistance = distArray[u] + graph[u][v];

                if (newDistance < distArray[v]) {
                    distArray[v] = newDistance;
                    parentNode[v] = u;
                }
            }
        }
    }
}
