GRAPH AND GRAPH TRAVERSALS – Practical Record
1. GRAPH – Graph Creation Using Adjacency Matrix
Problem Statement:
Write a C program to create a graph using an adjacency matrix and display the adjacency matrix.

Algorithm:
1. Start.
2. Read the number of vertices.
3. Declare a two-dimensional array.
4. Read the adjacency matrix elements.
5. Store 1 if an edge exists between two vertices.
6. Store 0 if no edge exists.
7. Display the adjacency matrix.
8. Stop.
Sample Input:
Enter number of vertices: 4

Enter adjacency matrix:

0 1 1 0
1 0 0 1
1 0 0 1
0 1 1 0

Sample Output:
Graph Adjacency Matrix:

0 1 1 0
1 0 0 1
1 0 0 1
0 1 1 0

Time Complexity: O(V²)

Space Complexity: O(V²)
2. GRAPH TRAVERSALS – BFS and DFS
Problem Statement:
Write a C program to perform Breadth First Search (BFS) and Depth First Search (DFS) traversals on a graph using an adjacency matrix.

Algorithm:
BFS (Breadth First Search)
1. Start.
2. Initialize all vertices as unvisited.
3. Insert the starting vertex into the queue.
4. Mark the starting vertex as visited.
5. Remove a vertex from the queue.
6. Display the vertex.
7. Visit all its unvisited adjacent vertices.
8. Insert them into the queue and mark them visited.
9. Repeat until the queue becomes empty.
10. Stop.
DFS (Depth First Search)
1. Start.
2. Initialize all vertices as unvisited.
3. Select the starting vertex.
4. Mark it as visited.
5. Display the vertex.
6. Visit an unvisited adjacent vertex recursively.
7. Continue until all reachable vertices are visited.
8. Stop.
Sample Input:
Enter number of vertices: 4

Enter adjacency matrix:

0 1 1 0
1 0 0 1
1 0 0 1
0 1 1 0

Sample Output:
DFS Traversal: 0 1 3 2

BFS Traversal: 0 1 2 3

Time Complexity:
Traversal	Complexity
BFS	O(V²)
DFS	O(V²)


Space Complexity: O(V) auxiliary space for both traversals.
Quick Difference
Graph	Graph Traversals
Collection of vertices and edges	Visiting graph vertices
Represents network connections	Explores connected vertices
Created using adjacency matrix	BFS and DFS
Uses vertices and edges	Uses Queue and Stack
