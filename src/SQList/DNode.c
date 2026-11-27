#include <stdio.h>
#include <stdbool.h>
 

typedef struct DNode {
    int data;
    struct DNode *prev;
    struct DNode *next;
}DNode, *DNodePtr;

bool initDNode(DNode *node, int data) {
    if (node == NULL) {
        return false;
    }
    node->data = data;
    node->prev = NULL;
    node->next = NULL;
    return true;
}

bool InsertNextDNode(DNode *node, int data) {
    if (node == NULL) {
        return false;
    }
    DNodePtr newNode = (DNodePtr)malloc(sizeof(DNode));
    if (newNode == NULL) {
        return false;
    }
    newNode->data = data;
    newNode->prev = node;
    newNode->next = node->next;
}

bool InsertPrevDNode(DNode *node, int data) {
    return InsertNextDNode(node->prev, data);
}

bool DeleteNextDNode(DNode *node) {
    if (node == NULL) 
        return false;
    DNode *p = node->next;
    if (p == NULL)
        return false;   
        p->next = node->next;
    if (p->next == NULL) {   
        node->next->prev = p;
    }
    free(p);
    return true;
}

void DeletePrevDNode(DNode *node) {
    DNode *p = node;
    while(p->next != NULL){
        DeleteNextDNode(p->prev);
        p=p->next;
    }
    p = node;
    While(p->prev != NULL){
        DeletePrevDNode(node);
        p=p->prev
    }
    free(node);
    node=NULL;
}

//遍历表
void TraverseDNode(DNode *node) {
    DNode *p = node;
    while(p->next != NULL) {
        printf("%d ", p->data);
        p = p->next;
    }
    p=node;
    while(p->prev != NULL) {
        printf("%d ", p->data);
        p = p->prev;
    }
}

