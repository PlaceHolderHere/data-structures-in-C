# Linked Lists
- A data structure that allows for fast insertions and deletions in an array
- Stores data using a series of connected nodes with a "head node" being the start and a "tail node" being the end
- The data structure itself is represented by storing the location of the "head" node

## Nodes
- a block of memory that stores both data and the memory adress of the next node 
- connects to another node by storing the next node's memory address
    * Head Node
        - Starting node of a linked list
    * Tail Node
        - Last or ending node of a linked list
        - represented by having it's next node's adress being NULL

## Properties
1. It does not store items in adjacent memory slots
2. It has fast insertions and deletions at O(1)
3. In exchange it has slower reads and writes at O(n)

| Operation | Time Complexity |
| --------- | --------------- |
| add()     | O(1)            |
| delete()  | O(1)            |
| get()     | O(n)            |

## Singly vs Doubly linked lists
1. Singly Linked List
    - the data structure is stored or represented by storing the location of the "head" of the linked list
    - each node stores a piece of data and the location of the next node in the linked list until it reaches the end
    - it has 1 tail node who's nextNode points to NULL which represents the end of the linked list

2. Doubly Linked List
    - the data structure is still stored or represented by storing the location of the "head" of the linked list
    - a node stores or points both to the previous and next node in the list
    - has 2 tail nodes one
        - one tail node has prevNode = NULL and the other has nextNode = NULL