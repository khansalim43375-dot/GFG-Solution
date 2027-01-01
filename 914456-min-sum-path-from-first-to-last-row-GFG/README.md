# [Min Sum Path from First to Last Row](https://www.geeksforgeeks.org/problems/minimum-sum-in-a-falling-path/1)
## Medium
Given a square matrix mat[][], where each cell contains an integer value. A falling path starts from any cell in the first row and moves downward to the last row.From a cell (i, j), you may move to the cell directly below (i+1, j), the cell diagonally down-left (i+1, j-1), or the cell diagonally down-right (i+1, j+1) if they exist. Your task is to compute the minimum sum of values along any valid falling path from the top row to the bottom row.Examples :Input: mat[][] = [[5, 10], [25, 15]]
Output: 20
Explanation: The minimum falling path is 5 -&gt; 15 with sum 20.Input: mat[][] = [[1, 2, 3], [4, 5, 6], [7, 8, 9]]
Output: 12
Explanation: The minimum falling path is 1 -&gt; 4 -&gt; 7, with sum 12.

Constraints:1 ≤ mat.size(), mat[i].size() ≤ 100
-100 ≤ mat[i][j] ≤ 100