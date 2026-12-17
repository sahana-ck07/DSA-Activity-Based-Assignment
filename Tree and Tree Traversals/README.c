TREE AND TREE TRAVERSALS – Practical Record
1. TREE – Binary Tree Creation
Problem Statement:
Write a C program to create a binary tree using dynamic memory allocation and display its elements using preorder traversal.

Algorithm:
1. Start.
2. Define a structure containing data, left pointer and right pointer.
3. Create a function to create a binary tree.
4. Read the node value.
5. If the value is -1, return NULL.
6. Otherwise, allocate memory for a new node.
7. Recursively create the left subtree.
8. Recursively create the right subtree.
9. Display the binary tree using preorder traversal.
10. Stop.
Sample Input:
1
2
-1
-1
3
-1
-1

Sample Output:
Binary Tree: 1 2 3

Time Complexity: O(n)
Space Complexity: O(n)
2. TREE TRAVERSALS – Inorder, Preorder and Postorder
Problem Statement:
Write a C program to perform Inorder, Preorder and Postorder traversals on a binary tree.

Algorithm:

Inorder Traversal:
1. Start.
2. Traverse the left subtree.
3. Visit the root node.
4. Traverse the right subtree.
5. Stop.
Preorder Traversal:
1. Start.
2. Visit the root node.
3. Traverse the left subtree.
4. Traverse the right subtree.
5. Stop.
Postorder Traversal:
1. Start.
2. Traverse the left subtree.
3. Traverse the right subtree.
4. Visit the root node.
5. Stop.
Sample Input:

Consider the following binary tree:
        1
       / \
      2   3
     / \
    4   5

Sample Output:
Inorder Traversal: 4 2 5 1 3

Preorder Traversal: 1 2 4 5 3

Postorder Traversal: 4 5 2 3 1

Time Complexity: O(n) for each traversal.

Space Complexity: O(h), where h is the height of the tree.
Quick Difference
Binary Tree	Tree Traversal
Hierarchical data structure	Visiting every node
Contains root and child nodes	Contains different visiting methods
Each node has at most two children	Inorder, Preorder, Postorder
Created using linked representation	Implemented using recursion
