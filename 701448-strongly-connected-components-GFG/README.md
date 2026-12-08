# [Strongly Connected Components](https://www.geeksforgeeks.org/problems/strongly-connected-component-tarjanss-algo-1587115621/1)
## Hard
Given a directed graph with V vertices labeled from 0 to V - 1, represented by an adjacency list adj, find all strongly connected components (SCCs) in the graph. A strongly connected component is a maximal set of vertices such that every vertex is reachable from every other vertex in the same set.Note: Return all SCCs as a list of lists. Sort the vertices within each component in ascending order and sort the list of components in lexicographical order.Examples:Input: adj[][] = [[1], [2], [0, 3], [4], [3, 5], []]Output: [[0, 1, 2], [3, 4], [5]]
Explanation:
  As shown in the graph, there are three strongly connected components: [0, 1, 2], [3, 4], and [5]. After sorting the vertices within each component and arranging the list of components in lexicographical order, the final output becomes [[0, 1, 2], [3, 4], [5]].Input: adj[][] = [[1], [2], [0]]
Output: [[0, 1, 2]]Explanation:
   All of the nodes are connected to each other. So, there's only one SCC as shown.