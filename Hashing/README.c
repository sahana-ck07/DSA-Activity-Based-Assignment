9. Hashing – Linear Probing
Problem Statement
Write a C program to implement a hash table using the linear probing collision resolution technique and perform insertion and searching operations.
Algorithm
Insertion:
1. Start.
2. Initialize all hash table locations to -1.
3. Read the key.
4. Calculate the hash index using key % SIZE.
5. Check whether the location is empty.
6. If empty, insert the key.
7. Otherwise, check the next location.
8. Repeat until an empty location is found.
Searching:
1. Read the search key.
2. Calculate its hash index.
3. Compare the key with the element at that location.
4. If matched, display Element Found.
5. Otherwise, check the next location.
6. If an empty location is reached, display Element Not Found.
7. Stop.
Sample Input
The program inserts:
25, 35, 45, 15

Enter key to search: 35

Sample Output
Hash Table:

0 : -1
1 : -1
2 : -1
3 : -1
4 : -1
5 : 25
6 : 35
7 : 45
8 : 15
9 : -1

Element Found at index 6

Complexity
Operation	Average Case	Worst Case
Insertion	O(1)	O(m)
Searching	O(1)	O(m)


- Space Complexity: O(m)
Here, m represents the size of the hash table.
Chaining--
  2. Problem Statement
Write a C program to implement a hash table using the chaining technique to insert, search, and display elements.
2. Algorithm
1. Create a hash table with a fixed size.
2. Initialize all hash table entries to NULL.
3. Calculate the hash index using key % SIZE.
4. Create a new node for the given key.
5. Insert the node into the linked list at that index.
6. Search for an element by traversing the linked list.
7. Display all elements in the hash table.
4. Sample Input
Insert these elements:
10
20
15
25
35

5. Sample Output
Hash Table:

0: 20 -> 10 -> NULL
1: NULL
2: NULL
3: NULL
4: NULL
5: 35 -> 25 -> 15 -> NULL
6: NULL
7: NULL
8: NULL
9: NULL

6. Time and Space Complexity
Operation	Average Case	Worst Case
Insertion	O(1)	O(n)
Searching	O(1)	O(n)
Display	O(n + SIZE)	O(n + SIZE)


Space Complexity: O(SIZE + n), where n is the number of elements.
