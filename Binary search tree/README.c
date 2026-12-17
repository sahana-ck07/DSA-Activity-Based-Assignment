6. Binary Search Tree (BST)
Problem Statement
Write a C program to implement a Binary Search Tree and perform insertion, searching and inorder traversal operations.
Algorithm
Insertion:
1. Start.
2. Check whether the root is NULL.
3. If NULL, create a new node.
4. If the value is smaller than the root, insert into the left subtree.
5. If the value is greater than the root, insert into the right subtree.
6. Repeat until the correct position is found.
Searching:
1. Read the search element.
2. Compare it with the root node.
3. If both are equal, display Element Found.
4. If smaller, search the left subtree.
5. If greater, search the right subtree.
6. If NULL is reached, display Element Not Found.
Traversal:
Perform inorder traversal to display elements in sorted order.
Sample Input
Enter elements: 50 30 70 20 40

Enter element to search: 40

Sample Output
BST Inorder: 20 30 40 50 70

Element Found

Complexity
Operation	Average Case	Worst Case
Insertion	O(log n)	O(n)
Searching	O(log n)	O(n)
Inorder	O(n)	O(n)


- Space Complexity: O(n) for storing the tree.
- Recursive auxiliary space: O(h).
