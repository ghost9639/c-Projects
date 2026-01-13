# Binary Tree Level Order Traversal (C++)

C++ solution for the Binary Tree Level Order Traversal problem (breadth-first traversal that returns values level by level).

> Input is typically represented as a level-order array:
> `root = [3,9,20,null,null,15,7]`

## Example

We receive conceptually:
3
/\
9 20 
  \
15 7 

And output: 

[
  [3],
  [9, 20],
  [15, 7]
]

This returns as a vector of a vector of integers. 

## Algorithm 

The BFS is implemented using two deques. `lastRow` stores the nodes at the level currently being stored, and `nextRow` tracks the child nodes each `TreeNode` has. 
1. Push `root` (our `TreeNode*`) onto `lastRow`.
2. While `lastRow` is not empty:
   1. From left to right, read in all the nodes in `lastRow`, and store their values.
   2. Push each node's left and right branches onto `nextRow`.
   3. Push values into eventual solution.
   4. Shift `nextRow` to `lastRow`
   5. Repeat 
   
This has a time-complexity of O(n), as well as lower memory requirements than 100% of other submissions at time of writing. 
