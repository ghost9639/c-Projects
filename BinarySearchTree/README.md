35 / 35 test cases passed.
Runtime: 0 ms
Memory Usage: 16.8 MB
somehow beats 100% of other LeetCode Submissions

nodes entered in as nested integers, for example root = [3,9,20,null,null,15,7] supplied, with structure:
  
   3
  /\
9    20
     /\
    15 7

code reads in root and returns a vector of vector of integers, where node points to the next two below it
Used back inserter from the STL for memory efficiency and breadth first entered all the nodes for high speed.
Basic idea is running two deques of TreeNode object pointers with the current row and the last row to effectively link up the objects in order.
Code is extremely efficient but readability could be much better, possible that deque could be replaced with more memory efficient container with better planning

 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
