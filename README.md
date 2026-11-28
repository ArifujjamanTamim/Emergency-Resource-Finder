# Emergency Resource Finder (C++ Console Project)

**Course:** CSE 2204 - Algorithms Lab  
**Main algorithm:** Dijkstra's Shortest Path Algorithm

## Project overview
This educational console program lets a user select one of the sample Rajshahi locations and an emergency-service category (hospital, fire service, ambulance, or police). It calculates the shortest route to the nearest registered sample resource in that category.

## Important data note
All location connections, distances, and resource names in this project are demonstration data only. They are not verified road distances, official service locations, or live availability information. The program does not check traffic or contact emergency services. It is not an operational emergency-dispatch system.

## Folder structure
```text
Emergency-Resource-Finder/
├── src/
│   ├── main.cpp           # Menu, input and program flow
│   ├── graph.cpp          # Sample locations, graph and resources
│   ├── graph.h            # Graph declarations
│   ├── dijkstra.cpp       # Dijkstra algorithm implementation
│   ├── dijkstra.h         # Dijkstra declarations
│   ├── shortest_path.cpp  # Route printing and nearest-resource search
│   └── shortest_path.h    # Shortest-path declarations
├── report/
│   ├── FLOWCHART.txt
│   └── REPORT_GUIDE.md
├── README.md
└── .gitignore
```

## Compile
Open a terminal in the project root folder and run:

```bash
g++ -std=c++11 -Wall -Wextra src/main.cpp src/graph.cpp src/dijkstra.cpp src/shortest_path.cpp -o emergency_finder.exe
```

## Run
On Windows PowerShell:

```powershell
.\emergency_finder.exe
```

On Linux/macOS:

```bash
./emergency_finder
```

## File responsibilities
- `main.cpp`: displays the menu, reads user input and calls the selected service search.
- `graph.cpp` / `graph.h`: stores graph locations, weighted edges and sample resource data.
- `dijkstra.cpp` / `dijkstra.h`: calculates shortest distances and parent nodes.
- `shortest_path.cpp` / `shortest_path.h`: reconstructs and displays the route and selects the nearest resource.

## Algorithm complexity
The graph is stored as an adjacency matrix. This implementation of Dijkstra scans all vertices to find the next minimum-distance vertex.

- **Time complexity:** O(V²)
- **Space complexity:** O(V²) for the adjacency matrix, plus O(V) for Dijkstra's arrays.

## Suggested team workflow
1. Member 1: graph data and graph files.
2. Member 2: Dijkstra and shortest-path files.
3. Member 3: main menu, integration, testing and report coordination.

All members should review and understand the complete project. Each member should commit their actual work using their own GitHub account. Do not create commits that claim work someone did not do.
