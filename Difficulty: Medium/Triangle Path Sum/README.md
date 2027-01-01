<h2><a href="https://www.geeksforgeeks.org/problems/triangle-path-sum/1">Triangle Path Sum</a></h2><h3>Difficulty Level : Difficulty: Medium</h3><hr><div class="problems_problem_content__Xm_eO" style="--text-color: var(--problem-text-color);"><p><span style="font-size: 18px;">Given a 2d array <strong>triangle[][] </strong>representing a triangle of numbers, where the ith row contains i elements. Return the minimum path sum to reach from top to bottom.</span></p><p><span style="font-size: 18px;">For each step, you may move to an adjacent number of the row below. More formally, if you are on index i&nbsp;on the current row, you may move to either index i or index i + 1&nbsp;on the next row.</span></p><p><strong><span style="font-size: 18px;">Examples:</span></strong></p><pre><span style="font-size: 18px;"><strong>Input: </strong>triangle = [[2],[3,4],[6,5,7],[4,1,8,3]]
<strong>Output: </strong>11
<strong>Explanation:</strong></span>
     <span style="font-size: 18px;">2
   <u>3</u> 4
  6 <u>5</u> 7
 4 <u>1</u> 8 3
The minimum path sum from top to bottom is 2 + 3 + 5 + 1 = 11.</span></pre><pre><span style="font-size: 18px;"><strong>Input: </strong></span><span style="font-size: 18px;">triangle = [[10]]
<strong>Output: </strong>10</span></pre></div><br><p><span style=font-size:18px><strong>Topic Tags : </strong><br><code>Dynamic Programming</code>&nbsp;