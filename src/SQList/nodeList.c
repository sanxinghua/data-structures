#include <stdbool.h>
#include <stdlib.h>

typedef struct Lnode {
    int data;
    struct Lnode *next;
}Lnode, *LinkList;

bool InitList(LinkList *L) {
    *L = (Lnode *)malloc(sizeof(Lnode));
     // 2. 检查内存是否分配成功
    if (*L == NULL) 
        return false; // 内存不足，分配失败
    (*L)->next = NULL;
    (*L)->data = 0; 
    return true;
}

bool ListIsert(LinkList *L, int i, int e) {
    if (i < 1) {
        return false;
    }
    int j = 0;
    Lnode *p = *L;
    while (p && j < i - 1) {
        p = p->next;
        j++;
    }
    if (p == NULL) 
        return false;
    Lnode *s = (Lnode *)malloc(sizeof(Lnode));
    s->data = e;
    s->next = p->next;
    p->next = s;
    
}

bool IsertNextNode(Lnode *p, int e) {
    if (p == NULL) {
        return false;
    }
    Lnode *s = (Lnode *)malloc(sizeof(Lnode));
    s->data = e;
    s->next = p->next;
    p->next = s;
}

bool  InsertPriorNode(Lnode *p, int e) {
    if (p == NULL) {
        return false;
    }
    Lnode *s = (Lnode *)malloc(sizeof(Lnode));
    s->data = p->data;
    s->next = p->next;
    p->data = e;
    p->next = s;
}

bool ListDelete(LinkList *L, int i, int *e) {
    if (i < 1) {
        return false;
    }
    int j = 0;
    Lnode *p = *L;
    while (p && j < i - 1) {
        p = p->next;
        j++;
    }
    if (p == NULL)
        return false;
    Lnode *q = p->next;
    *e = q->data;
    p->next = q->next;
    free(q);
    return true;
}

bool DeleteNextNode(Lnode *p, int *e) {
    if (p == NULL) {
        return false;
    }
    Lnode *q = p->next;
    *e = q->data;
    p->next = q->next;
    free(q);
}