#include <stdio.h>
#define SIZE 10

int hash[SIZE];

void insert(int key)
{
    int index = key % SIZE;
    int i = 0;

    while (i < SIZE && hash[(index + i) % SIZE] != -1)
        i++;

    if (i == SIZE)
        printf("Hash Table Full\n");
    else
        hash[(index + i) % SIZE] = key;
}

void display()
{
    int i;

    printf("Hash Table:\n");

    for (i = 0; i < SIZE; i++)
        printf("%d : %d\n", i, hash[i]);
}

int search(int key)
{
    int index = key % SIZE;
    int i;

    for (i = 0; i < SIZE; i++)
    {
        int pos = (index + i) % SIZE;

        if (hash[pos] == key)
            return pos;

        if (hash[pos] == -1)
            return -1;
    }

    return -1;
}

int main()
{
    int i, key, result;

    for (i = 0; i < SIZE; i++)
        hash[i] = -1;

    insert(25);
    insert(35);
    insert(45);
    insert(15);

    display();

    printf("Enter key to search: ");
    scanf("%d", &key);

    result = search(key);

    if (result != -1)
        printf("Element Found at index %d", result);
    else
        printf("Element Not Found");

    return 0;
}
