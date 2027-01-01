# [Triangle Path Sum](https://www.geeksforgeeks.org/problems/triangle-path-sum/1)
## Medium
Given a 2d array triangle[][] representing a triangle of numbers, where the ith row contains i elements. Return the minimum path sum to reach from top to bottom.For each step, you may move to an adjacent number of the row below. More formally, if you are on index i on the current row, you may move to either index i or index i + 1 on the next row.Examples:Input: triangle = [[2],[3,4],[6,5,7],[4,1,8,3]]
Output: 11
Explanation:
2
3 4
6 5 7
4 1 8 3
The minimum path sum from top to bottom is 2 + 3 + 5 + 1 = 11.Input: triangle = [[10]]
Output: 10

Constraints:1 ≤ triangle.size(), triangle[i].size() ≤ 200
1 ≤ triangle[i][j] ≤ 10^3
triangle[i].size() = triangle[i-1].length + 1