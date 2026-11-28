#include <iostream>
#include "graph.h"
using namespace std;

string location[V] = {
    "Rajshahi Zero Point", "Shaheb Bazar", "Railway Station",
    "Medical College Area", "Court Area", "Talaimari",
    "Kazla", "Fire Service Area"
};

// Zero means there is no direct road in this sample graph.
int graph[V][V] = {
    {0, 2, 4, 0, 0, 0, 0, 0},
    {2, 0, 1, 0, 3, 0, 0, 0},
    {4, 1, 0, 2, 0, 0, 0, 5},
    {0, 0, 2, 0, 2, 3, 0, 0},
    {0, 3, 0, 2, 0, 2, 0, 4},
    {0, 0, 0, 3, 2, 0, 2, 0},
    {0, 0, 0, 0, 0, 2, 0, 3},
    {0, 0, 5, 0, 4, 0, 3, 0}
};

// These are demonstration labels, not verified real service records.
string hospitalNames[] = {"Hospital Resource A", "Hospital Resource B"};
int hospitalNodes[] = {3, 5};
const int HOSPITAL_COUNT = 2;

string fireNames[] = {"Fire Service Resource A"};
int fireNodes[] = {7};
const int FIRE_COUNT = 1;

string ambulanceNames[] = {"Ambulance Resource A", "Ambulance Resource B"};
int ambulanceNodes[] = {3, 6};
const int AMBULANCE_COUNT = 2;

string policeNames[] = {"Police Resource A", "Police Resource B"};
int policeNodes[] = {4, 7};
const int POLICE_COUNT = 2;

void showLocations() {
    cout << "\nAvailable locations:\n";
    for (int i = 0; i < V; i++) {
        cout << i << ". " << location[i] << endl;
    }
}
