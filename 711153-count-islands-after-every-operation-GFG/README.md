# [Count Islands After Every Operation](https://www.geeksforgeeks.org/problems/number-of-islands/1)
## Medium
Given a grid of n rows and m columns. Initially, all cells of the grid contain 0, where 0 represents water.You are also given a 2D array operators[][], where each operator&nbsp;contains two integers representing the row and column of a cell.Each operation converts the specified water cell into land by changing its value from 0 to 1.Return an array containing the number of islands after each operation.An island is a group of one or more land cells (or 1s) with the following properties,1s are connected through their top, bottom, left, or right sides. Diagonally connected are not considered part of the same island.Examples:Input: n = 4, m = 4, operators[][] = [[1, 1], [0, 1], [3, 2], [3, 3]]
Output: [1, 1, 2, 2]
Explanation: Grid after each operation are shown below.Input: n = 4, m = 5, operators[][] = [[0, 0], [1, 1], [2, 2],[3, 3]]
Output: [1, 2, 3, 4]
Explanation: Grid after each operation are shown below.
