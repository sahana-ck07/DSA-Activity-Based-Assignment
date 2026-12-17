5. Threaded Binary Tree
    1.Problem Statement
Write a C program to implement a right-threaded binary search tree and perform inorder traversal without using recursion.
Algorithm
1. Start.
2. Define a node containing data, left pointer, right pointer and thread flag.
3. Initialize the root as NULL.
4. Insert elements into the threaded binary tree.
5. If the left child is empty, insert the new node as the left child and make its right pointer point to its inorder successor.
6. Otherwise, insert the new node in the right position and update the thread.
7. Find the leftmost node.
8. Print the current node.
9. If the right pointer is a thread, follow it.
10. Otherwise, move to the leftmost node of the right subtree.
11. Repeat until all nodes are visited.
12. Stop.
Sample Input
The program inserts:
20, 10, 30, 5, 15

Sample Output
Inorder Traversal: 5 10 15 20 30

Complexity
- Insertion Time Complexity: O(h) per insertion.
- Traversal Time Complexity: O(n)
- Traversal Space Complexity: O(1)
Here, h represents the height of the tree.

 2. Problem Statement
Write a C program to create a double-threaded binary tree and display its nodes using inorder traversal.
2. Algorithm
1. Create a node with data and left/right pointers.
2. Insert nodes into the tree.
3. Set left and right threads wherever child links are absent.
4. Find the leftmost node.
5. Display the node and move to its inorder successor.
6. Continue until all nodes are visited.
  Sample Input
Enter number of nodes: 5
Enter value: 20
Enter value: 10
Enter value: 30
Enter value: 5
Enter value: 15

5. Sample Output
Inorder Traversal: 5 10 15 20 30

6. Time and Space Complexity
Operation	Complexity
Insertion (per node)	O(h)
Inorder traversal	O(n)
Space	O(n)


Note:  
- lthread = 0 means the left pointer points to a child.
- lthread = 1 means the left pointer is a thread.
- rthread = 0 means the right pointer points to a child.
- rthread = 1 means the right pointer is a thread.
