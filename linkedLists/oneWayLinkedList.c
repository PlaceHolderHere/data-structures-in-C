#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// Structs
typedef struct Node{     
    int value;     
    struct Node* next; 
} Node; 

// Function Headers
Node* build(int length);
void printList(Node* head);
int get(int index, Node* node);
bool insert(int index, int value, Node* node);
bool delete(int index, Node* head);
void destroy(Node** node);
bool set(int index, int value, Node* head);

// Main
int main(){
    Node* linkedList = build(5);
    printList(linkedList);

    // testing set() Values
    printf("====== TESTING SET ======\n");
    set(0, 0, linkedList);
    set(1, 10, linkedList);
    set(2, 20, linkedList);
    set(3, 30, linkedList);
    set(4, 40, linkedList);
    printList(linkedList);

    // Testing insert()
    printf("====== TESTING INSERT ======\n");
    insert(3, 50, linkedList);
    printList(linkedList);

    // testing get()
    printf("====== TESTING GET ======\n");
    printf("Value at index 2: %d\n", get(2, linkedList));
    printList(linkedList);

    // testing delete()
    printf("====== TESTING DELETE ======\n");
    printf("Deleting index 2\n");
    delete(2, linkedList);
    printList(linkedList);

    // Resource Cleanup
    destroy(&linkedList);
}

// Function Bodies
Node* build(int length){ 
    Node* head = (Node*)malloc(sizeof(int) + sizeof(Node*));
    head->value = 0;
    head->next = NULL;

    length -= 1;
    for (int i = 0; i < length; i++){
        insert(0, 0, head);
    }

    return head;
}

void printList(Node* head){
    Node* currentNode = head;
    int index = 0;
    printf("------------------------------\n");
    do{
        printf("(Index %d: [%d])\n", index, currentNode->value);
        printf("%5s\n", "↓");
        index++;
        currentNode = currentNode->next;
    }while (currentNode->next != NULL);
    printf("(Index %d: [%d])\n", index, currentNode->value);
    printf("%5s\n", "↓");
    printf("**END OF LIST**\n");
    printf("------------------------------\n");
}

int get(int index, Node* node){
    Node* tempNode = node;
    for (int i = index; i > 0; i--){
        if (tempNode->next == NULL){
            return -1;
        }
        else{
            tempNode = tempNode->next;
        }
    }

    return tempNode->value;
}

bool set(int index, int value, Node* head){
    Node* tempNode = head;
    for (int i = index; i > 0; i--){
        if (tempNode->next == NULL){
            return false;
        }
        else{
            tempNode = tempNode->next;
        }
    }

    tempNode -> value = value;
    return true;
}

bool insert(int index, int value, Node* node){
    if (index == 0 || node->next == NULL){
        Node* temp_node = (Node*)(malloc(sizeof(int) + sizeof(Node*)));
        temp_node -> value = value;
        temp_node -> next = node->next;
        node->next = temp_node;
        return true;
    }
    else{
        insert(index - 1, value, node->next);
    }
    return false;
}

bool delete(int index, Node* head){
    Node* prevNode = NULL;
    Node* tempNode = head;
    for (int i = index; i > 0; i--){
        if (tempNode->next == NULL){
            return false;
        }
        else{
            prevNode = tempNode; 
            tempNode = tempNode->next;
        }
    }

    prevNode->next = tempNode->next;
    free(tempNode);
    return true;
}

void destroy(Node** node){
    if (node == NULL || *node == NULL){
        return;
        
    }
    destroy(&((*node)->next));
    free(*node);
    *node = NULL;
}