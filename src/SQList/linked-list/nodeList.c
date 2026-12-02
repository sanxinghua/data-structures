#include <stdbool.h>
#include <stdlib.h>
#include <stdio.h>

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
    return true;
}

bool InsertNextNode(Lnode *p, int e) {
    if (p == NULL) {
        return false;
    }
    Lnode *s = (Lnode *)malloc(sizeof(Lnode));
    s->data = e;
    s->next = p->next;
    p->next = s;
    return true;
}

bool  InsertPreNode(Lnode *p, int e) {
    if (p == NULL) {
        return false;
    }
    Lnode *s = (Lnode *)malloc(sizeof(Lnode));
    s->data = p->data;
    p->data = e;
    s->next = p->next;
    p->next = s;
    return true;
}

bool ListDelete(Lnode *L, int i, int *e) {
    if (i < 0) {
        return false;
    }
    int j = 0;
    Lnode *p = L;
    while (p && j < i ) {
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
    return true;
}


Lnode *getNode(LinkList L, int i) {
    if (i < 1) {
        return NULL;
    }
    int j = 0;
    Lnode *p = L;
    while (p && j < i ) {
        p = p->next;
        j++;
    }
    if (p == NULL)
        return NULL;
    return p;
}

bool printList(LinkList L) {
    Lnode *p = L->next;
    while (p) {
        printf("%d ", p->data);
        p = p->next;
    }
    printf("\n");
    return true;
}

int main() {
    LinkList L;
    InitList(&L);
    InsertNextNode(L, 1);
    InsertNextNode(L, 2);
    InsertNextNode(L, 3);
    printList(L);
    Lnode *x= getNode(L, 1);
    InsertNextNode(x, 4);
    printList(L);
    Lnode *y = getNode(L, 1);
    InsertPreNode(y, 5);
    printList(L);
    int Data;
    DeleteNextNode(y, &Data);
    printList(L);
    ListDelete(L, 2, &Data);
    printList(L);
    ListDelete(L, 0, &Data);
    printList(L);


    return 0;
}