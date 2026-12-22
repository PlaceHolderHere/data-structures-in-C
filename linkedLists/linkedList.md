# Linked Lists
- A data structure that allows for fast insertions and deletions in an array
- Stores data using a series of connected nodes

## Nodes
- a block of memory that stores both data and the memory adress of the next node 
- connects to another node by storing the next node's memory address
    * Head Node
        - Starting node of the linked list
    

## Properties
1. It does not store items in adjacent memory slots
2. It has fast insertions and deletions at O(1)
3. In exchange it has slower reads and writes at O(n)


| Operation | Time Complexity |
| ------ | ------ |
| add|O(1) |
| delete|O(1) |
| access|O(n) |
