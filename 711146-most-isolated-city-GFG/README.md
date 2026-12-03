# [Most Isolated City](https://www.geeksforgeeks.org/problems/city-with-the-smallest-number-of-neighbors-at-a-threshold-distance/1)
## Medium
There are n cities labeled from 0 to n - 1, connected by bidirectional weighted edges represented by 2D array edges[][], where each edges[i] = [u, v, w] represents a bidirectional edge between cities u and v&nbsp;with weight w.Also given an integer dis. For each city, consider all other cities that are reachable through some path with a shortest path distance of at most dis. Return the city that can reach the fewest such cities. If multiple cities satisfy this condition, return the city with the greatest label.ExamplesInput: n = 4, dis = 4, edges = [[0, 1, 3], [1, 2, 1], [1, 3, 4], [2, 3, 1]]
Output: 3
Explanation:The neighboring cities at a distance of dis for each city are:
City 0 -&gt; [City 1, City 2]&nbsp;
City 1 -&gt; [City 0, City 2, City 3]&nbsp;
City 2 -&gt; [City 0, City 1, City 3]&nbsp;
City 3 -&gt; [City 1, City 2]&nbsp;
Cities 0 and 3 have 2 neighboring cities at a dis = 4, but we have to return city 3 since it has the greatest label.
Input:&nbsp;n = 5, dis = 2, edges = [[0, 1, 2], [0, 4, 8], [1, 2, 3], [1, 4, 2], [2, 3, 1], [3, 4, 1]]Output: 0Explanation:The neighboring cities at a distance of dis for each city are:
City 0 -&gt; [City 1] 
City 1 -&gt; [City 0, City 4] 
City 2 -&gt; [City 3, City 4]
City 3 -&gt; [City 2, City 4]
City 4 -&gt; [City 1, City 2, City 3]
The city 0 has 1 neighboring city at a dis = 2.