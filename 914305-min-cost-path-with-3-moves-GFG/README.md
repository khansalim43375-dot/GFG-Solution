# [Min Cost Path with 3 Moves](https://www.geeksforgeeks.org/problems/minimum-cost-to-destination/1)
## Medium
Given a matrix cost[][]. Each cell contains a value that represents the cost to move through that cell. You start at the top-left cell (0, 0) and must reach the bottom-right cell (n-1, m-1). From any cell (i, j), you can move to (i, j+1), (i+1, j), or (i+1, j+1). Find the minimum cost required to reach the bottom-right corner. The cost of a path is the sum of all values on the path including both the start and end cells.Examples:Input: cost[][] = [[1, 2, 3], [4, 8, 2], [1, 5, 3]]

Output: 8
Explanation: One minimum-cost path is (0,0) -&gt; (0,1) -&gt; (1,2) -&gt; (2,2), with total cost 1 + 2 + 2 + 3 = 8.
Input: cost[][] = [[5, 6], [7, 2]]

Output: 7
Explanation: The minimum-cost path is (0,0) -&gt; (1,1), with total cost 5 + 2 = 7.

Constraints:1 ≤ cost.size(), cost[i].size() ≤ 10^3
0 ≤ cost[i][j] ≤ 10^5