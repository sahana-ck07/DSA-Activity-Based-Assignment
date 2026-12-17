Stack and Queue – Practical Record
1. STACK – Infix to Postfix Conversion
Problem Statement:
Write a C program to convert an infix expression into a postfix expression using a stack.

Algorithm:
1. Start.
2. Read the infix expression.
3. Initialize an empty stack.
4. Scan the expression from left to right.
5. If the character is an operand, print it.
6. If ( is encountered, push it into the stack.
7. If ) is encountered, pop operators until ( is found.
8. If an operator is encountered, pop operators with higher or equal precedence.
9. Push the current operator into the stack.
10. Pop all remaining operators and print them.
11. Stop.
Sample Input:
A+B*C
Sample Output:
Postfix expression: ABC*+
Time Complexity: O(n)
Space Complexity: O(n)
2. QUEUE – Linear Queue
Problem Statement:
Write a C program to implement a linear queue using an array and perform insertion, deletion and display operations.

Algorithm:
1. Start.
2. Initialize front = -1 and rear = -1.
3. Check whether the queue is full before insertion.
4. Insert an element using Enqueue.
5. Check whether the queue is empty before deletion.
6. Delete an element using Dequeue.
7. Display the queue elements.
8. Stop.
Sample Input:

Insert elements: 10, 20, 30

Sample Output:
Inserted: 10
Inserted: 20
Inserted: 30

Queue: 10 20 30

Deleted: 10

Queue: 20 30
Time Complexity:
Operation	Complexity
Enqueue	O(1)
Dequeue	O(1)
Display	O(n)
Space Complexity: O(n)
Quick Difference
Stack	Queue
LIFO	FIFO
Last In First Out	First In First Out
Insertion: Push	Insertion: Enqueue
Deletion: Pop	Deletion: Dequeue
Uses TOP	Uses FRONT and REAR
Example: Plates	Example: Waiting line
