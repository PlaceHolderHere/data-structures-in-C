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
int get(int index, Node* node);
bool insert(int index, int value, Node* node);
bool delete(int index, Node* node);
void destroy(Node** node);
bool set(int index, int value, Node* head);

// Main
int main(){
    Node* linkedList = build(5);

    // Testing Set
    set(2, 20, linkedList);
    printf("%d\n", get(2, linkedList));
    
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

// bool remove(int index, Node* node){

// }

void destroy(Node** node){
    if (node == NULL || *node == NULL){
        return;
        
    }
    destroy(&((*node)->next));
    free(*node);
    *node = NULL;
}