#include <iostream>
#include "graph.h"
#include "shortest_path.h"
using namespace std;

int main() {
    cout << "========================================\n";
    cout << "       EMERGENCY RESOURCE FINDER\n";
    cout << "========================================\n";
    cout << "CSE 2204 - Algorithms Lab\n";
    

    showLocations();

    int source;
    cout << "\nEnter your current location number: ";

    if (!(cin >> source) || source < 0 || source >= V) {
        cout << "Invalid location number. Run the program again.\n";
        return 0;
    }

    cout <<"\nSelect emergency service:\n";
    cout <<"1. Hospital\n 2. Fire Service\n 3. Ambulance\n 4. Police\n";
    cout <<"Enter choice: ";

    int choice;
    if (!(cin >> choice)) {
        cout <<"Invalid input.\n";
        return 0;
    }

    switch (choice) {
        case 1:
            findNearestResource(source, "Hospital", hospitalNames,
                                hospitalNodes, HOSPITAL_COUNT);
            break;
        case 2:
            findNearestResource(source, "Fire Service", fireNames,
                                fireNodes, FIRE_COUNT);
            break;
        case 3:
            findNearestResource(source, "Ambulance", ambulanceNames,
                                ambulanceNodes, AMBULANCE_COUNT);
            break;
        case 4:
            findNearestResource(source, "Police", policeNames,
                                policeNodes, POLICE_COUNT);
            break;
        default:
            cout <<"Invalid service choice.\n";
    }

    cout <<"\nThank you for using Emergency Resource Finder.\n"<<endl;
    return 0;
}
