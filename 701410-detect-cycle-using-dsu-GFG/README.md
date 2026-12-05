# [Detect Cycle using DSU](https://www.geeksforgeeks.org/problems/detect-cycle-using-dsu/1?utm_source=chatgpt.com)
## Medium
Given an undirected graph with V vertices numbered from 0 to V-1, represented by an adjacency list adj[][], where adj[u] contains all vertices adjacent to vertex u, check whether the graph contains a cycle.Note: Solve the problem using disjoint set union (DSU).ExamplesInput: adj[][] = [[2, 3, 4], [3], [0, 4], [0, 1], [0, 2]]
Output: true
Explanation: There is a cycle between 0-&gt;2-&gt;4-&gt;0
Input: adj[][] = [[2, 3], [3], [0, 4], [0, 1], [2]]
Output: false
Explanation: The graph doesn't contain any cycle
