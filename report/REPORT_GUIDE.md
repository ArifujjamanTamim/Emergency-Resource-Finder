# Report Guide

Use this as a guide and write the final report using your team's real details and actual test screenshots.

## 1. Problem statement
In an emergency, identifying a nearby service can be difficult. This project demonstrates how a weighted graph and Dijkstra's Shortest Path Algorithm can be used to find the shortest route from a selected sample location to the nearest registered resource in a chosen service category.

## 2. Objectives
- Represent locations as vertices and roads as weighted edges.
- Use an adjacency matrix to store the graph.
- Apply Dijkstra's algorithm to calculate shortest distances.
- Compare registered resources in a selected category.
- Display the nearest reachable resource and its route.

## 3. Algorithm steps
1. Display the available locations.
2. Take the source location from the user.
3. Validate the source location.
4. Ask the user to select a service category.
5. Initialize all distances to infinity, except the source distance 0.
6. Select the unvisited vertex with the smallest tentative distance.
7. Update the distances of its adjacent vertices.
8. Repeat until all reachable vertices have been processed.
9. Compare the shortest distances to all resources in the selected category.
10. Display the nearest resource, shortest distance and route.

## 4. Code
The instructor's instruction says the code section should contain only the GitHub repository link. Add your team's repository URL here.

## 5. Output screenshots
Insert screenshots captured from your own running program. Useful test cases:
- Hospital search from location 0.
- Ambulance search from location 1.
- Police or fire-service search from another location.
- Invalid location or service choice.

Do not use illustrative screenshots as if they were actual program output.

## 6. Complexity
The graph is stored in an adjacency matrix. Dijkstra's implementation uses a linear scan to select the next minimum-distance vertex.

- Time complexity: O(V^2)
- Space complexity: O(V^2) for the graph matrix, plus O(V) auxiliary arrays.

## 7. Limitations
- Locations, road connections and distances are sample data, not verified real-world information.
- The program does not use GPS or live traffic.
- It does not check whether an emergency service is currently available.
- It only searches resources entered in the sample dataset.
- The console program is an educational demonstration, not a real emergency service.

## 8. Technical challenges
Describe only the challenges your team actually faced, such as representing a graph with an adjacency matrix, understanding Dijkstra's algorithm, tracking parent nodes to reconstruct a route, splitting the code into multiple files, or resolving compilation errors.

## 9. Team management
Fill in the real names, IDs and contributions of all members. A suggested division:
- Member 1: graph structure, location names, road weights and resource data.
- Member 2: Dijkstra algorithm and shortest-route reconstruction.
- Member 3: main menu, integration, testing, flowchart and report coordination.

Include genuine GitHub commit-history screenshots showing each member's actual contributions.

## 10. Submission reminder
Follow your instructor's required filename format using the last three digits of each member's ID and your section. Submit both Word and PDF versions as instructed. Only one team member should submit if that is the teacher's rule.
