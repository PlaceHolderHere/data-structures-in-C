#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// Structs
typedef struct Node{     
    int value;     
    struct Node* next; 
    struct Node* prev;
} Node; 

// Function Headers
Node* build(int length);
void destroy(Node** node);
void printList(Node* head);
 
// Main
int main(){
    Node* linkedList = build(5);
    printList(linkedList);

    // Resource Cleanup
    destroy(&linkedList);
}

#define NODE_MALLOC_SIZE sizeof(int) + (sizeof(Node*) * 2)

// Function Bodies
Node* build(int length){ 
    Node* head = (Node*) malloc(NODE_MALLOC_SIZE);
    head->value = 0;
    head->next = NULL;
    head->prev = NULL;

    Node* prevNode = head;
    Node* temp;
    length -= 1;
    for (int i = 0; i < length; i++){
        temp = (Node*) malloc(NODE_MALLOC_SIZE);
        temp->value = 0;
        temp->prev = prevNode;
        prevNode->next = temp;
        prevNode = temp;
    }
    prevNode->next = NULL;
    return head;
}

void destroy(Node** node){
    if (node == NULL || *node == NULL){
        return; 
    }

    destroy(&((*node)->next));
    free(*node);
    *node = NULL;
}

void printList(Node* head){
    Node* currentNode = head;
    int index = 0;
    printf("------------------------------\n");
    printf("**NULL**\n");   
    printf("%5s\n", "↑");
    do{
        printf("(Index %d: [%d])\n", index, currentNode->value);
        printf("%5s\n", "  ↓ ↑");
        index++;
        currentNode = currentNode->next;
    }while (currentNode->next != NULL);
    printf("(Index %d: [%d])\n", index, currentNode->value);
    printf("%5s\n", "↓");
    printf("**NULL**\n");
    printf("------------------------------\n");
}