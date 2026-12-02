#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

typedef struct DNode {
    int data;
    struct DNode *prev;
    struct DNode *next;
}DNode, *DNodePtr;

bool initDNode(DNode *node) {
    if (node == NULL) {
        return false;
    }
    node->data = 0;
    node->prev = NULL;
    node->next = NULL;
    return true;
}

DNode* getDNode(DNode *node, int index) {
    if (node == NULL) {
        return NULL;
    }
    DNodePtr p = node;
    int j = 0;
    if (index < 0) {
        while(p !=NULL && j > index) {
        p=p->prev;
        j--;
    }
    }else if(index > 0) {
        j= 0;
        while(p != NULL && j < index) {
        p=p->next;
        j++;
    }
    }
    return p;
}


bool InsertNextDNode(DNode *node, int data, DNode *p) {
    if (node == NULL || p == NULL) {
        return false;
    }
    DNodePtr newNode = (DNodePtr)malloc(sizeof(DNode));
    if (newNode == NULL) {
        return false;
    }
    newNode->data = data;
    newNode->next = p->next;
    newNode->prev = p;
    if (p->next != NULL) {
        p->next->prev = newNode;
    }
    
    p->next = newNode;
    }       


bool InsertPrevDNode(DNode *node, int data, DNode *p) {
      InsertNextDNode(node, data, p->prev);
      return true;
 }

bool DeleteDNode(DNode *node,DNode *p) {
    if(node==p) 
        return false;
    if (p == NULL) 
        return false;
    if (p->prev != NULL) {
        p->prev->next = p->next;
    }
    if (p->next != NULL) {
        p->next->prev = p->prev;
    }
    free(p);
        
}

void DeleteList(DNode *node) {
    if (node == NULL) return; // 防止传入空指针
    
    DNode *p = node->next;
    DNode *temp;
    
    // 从头节点开始，向后遍历
    while (p != NULL) {
        temp = p->next; // 先保存下一个节点的地址
        free(p);        // 删除当前节点
        p = temp;      // 移动到下一个节点
    }
    p = node->prev;
    while (p != NULL) {
        temp = p->prev;
        free(p);
        p = temp;
    }
 // 将头节点置为 NULL
    free(node);
    node = NULL;
    
    
}



void printList(DNode *node) {
    if (node == NULL) return; // 安全判断，防止传入 NULL 导致崩溃
    
    // 向后遍历
    DNode *p = node->next;
    while (p != NULL) {
        printf("%d ", p->data);
        p = p->next;
    }
    
    // 向前遍历
    p = node->prev;
    while (p != NULL) {
        printf("%d ", p->data);
        p = p->prev;
    }
}


int main() {
    DNode *node = (DNode *)malloc(sizeof(DNode));
    initDNode(node);
    InsertNextDNode(node, 1,node);
    InsertNextDNode(node, 2,getDNode(node,1));
    InsertNextDNode(node, 3,getDNode(node,2));
    InsertPrevDNode(node, 4,getDNode(node,2));
    DeleteDNode(node, getDNode(node,2));
    printList(node);
    DeleteList(node);
    
    return 0;
}
