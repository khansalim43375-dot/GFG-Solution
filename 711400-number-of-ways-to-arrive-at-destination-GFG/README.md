# [Number of Ways to Arrive at Destination](https://www.geeksforgeeks.org/problems/number-of-ways-to-arrive-at-destination/1)
## Medium
Given an undirected weighted graph with V vertices numbered from 0 to V-1 and edges, represented as a 2D array edges[][], where edges[i] = [u, v, time] means that there is an undirected edge between nodes u and&nbsp;v&nbsp;that takes&nbsp;time&nbsp;minutes to reach.Return in how many ways you can travel from node 0 to node V - 1 in the shortest amount of time.Examples:Input: V = 4, edges[][] = [[0, 1, 2], [1, 2, 3], [0, 3, 5], [1, 3, 3], [2, 3, 4]]    
Output: 2
Explanation: The shortest path from 0 to 3 is 5.
Two ways to reach 3 in 5 minutes are:
0 -&gt; 30 -&gt; 1 -&gt; 3Input: V = 6, edges[][] = [[0, 2, 3], [0, 4, 2], [0, 5, 7], [2, 3, 1], [2, 5, 5], [5, 3, 3], [5, 1, 4], [1, 4, 1], [4, 5, 5]]    
Output: 4
Explanation: The shortest path from 0 to 5 is 7.
Four ways to reach 5 in 7 minutes are:
0 -&gt; 50 -&gt; 4 -&gt; 50 -&gt; 4 -&gt; 1 -&gt; 50 -&gt; 2 -&gt; 3 -&gt; 5