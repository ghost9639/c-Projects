This is a smaller repo for project files in C++ that might not be worth entire projects. They largely consist of LeetCode Submissions.

## Binary Search Tree 

This project expects some vector of nodes, arranged left to right from top to bottom, and returns a deque of tree nodes. These tree nodes include the original value, and pointers to the left and right nodes (with the default being nullptr where further leaves do not exist). The project makes strong use of the STL for highly optimised memory and runtime, employing the slightly niche fact that std::back_inserter has no time penalty on vectors and deques. Consequently, the [final package](BinarySearchTree/App.cpp) is extremely small and runs faster (and with lower memory requirements) than 100% of other submissions at the time of writing. Parsing is implemented using BFS.
